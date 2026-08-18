#ifndef KEYBOARD_TOOLS_TYPES_HPP
#define KEYBOARD_TOOLS_TYPES_HPP

#include <stdint.h> // uint8_t, int32_t
#include <stddef.h>

namespace kbt
{

/** @brief Key event types. */
enum KeyEventType : uint8_t
{
    KET_RELEASED,   ///< Key released event
    KET_PRESSED     ///< Key pressed event
};

enum KeyState : uint8_t
{
    KS_RELEASED,
    KS_PRESSED
};

/** @brief Key event structure. */
struct KeyEvent
{
    KeyEventType type;  ///< Type of the key event
    int32_t nativeKey;  ///< Native key code
};

/**
 * @brief The function type of the key event handler.
 * @note If the event handler returns true, the event continues to propagate, otherwise, the event is blocked.
 * (Available only on Windows and macOS platforms)
 */
using KeyEventHandler = bool (*)(KeyEvent);

} // namespace kbt

#endif // !KEYBOARD_TOOLS_TYPES_HPP
