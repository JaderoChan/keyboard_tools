#include <stdio.h>
#include <condition_variable>
#include <mutex>
#include <thread>

#include <keyboard_tools/keyboard_tools.hpp>
#include <keyboard_tools/key_utility.hpp>

bool shouldClose = false;
std::mutex shouldCloseMtx;
std::condition_variable shouldCloseCv;

using namespace kbt;

static void inputPi()
{
    static Key pi[] = {
        Key_3, Key_Period, Key_1,
        Key_4, Key_1, Key_5,
        Key_9, Key_2, Key_6
    };
    static size_t size = sizeof(pi) / sizeof(Key);
    static std::vector<KeyEvent> events;
    static bool inited = false;

    if (!inited)
    {
        for (size_t i = 0; i < size; ++i)
        {
            auto nativeKey = keyToNativeKey(pi[i]);
            events.push_back({KET_PRESSED, nativeKey});
            events.push_back({KET_RELEASED, nativeKey});
        }

        inited = true;
    }

    sendEvents(events);
}

static bool eventHandler(KeyEvent event)
{
    static Key keySeq[2] = {static_cast<Key>(0)};

    Key key = keyFromNativeKey(event.nativeKey);
    switch (event.type)
    {
        case KET_PRESSED:
        {
            keySeq[0] = keySeq[1];
            keySeq[1] = key;

            if (key == Key_Esc)
            {
                {
                    std::lock_guard<std::mutex> locker(shouldCloseMtx);
                    shouldClose = true;
                }
                shouldCloseCv.notify_one();
            }

            break;
        }
        case KET_RELEASED:
        {
            if (keySeq[0] == Key_P && keySeq[1] == Key_I)
            {
                std::thread th(&inputPi);
                th.detach();
            }
            break;
        }
        default:
            break;
    }

    return true;
}

int main()
{
    auto& eventHookService = EventHookService::getInstance();

    int rc = eventHookService.run();
    if (rc != KBT_RC_SUCCESS)
    {
        printf("Failed to run the keyboard event hook service. Error code: %d.\n", rc);
        exit(1);
    }

    rc = eventHookService.setEventHandler(&eventHandler);
    if (rc != KBT_RC_SUCCESS)
    {
        printf("Failed to set the event handler. Error code: %d.\n", rc);
        exit(1);
    }

    printf("Key in 'pi' to input the 3.1415926 after 'pi'.\n");
    printf("Press ESC to exit!\n\n");

    {
        std::unique_lock<std::mutex> locker(shouldCloseMtx);
        shouldCloseCv.wait(locker, []() { return shouldClose; });
    }

    eventHookService.stop();

    printf("Exit successfully!\n");
    return 0;
}
