// Repository: https://github.com/JaderoChan/keyboard_tools
// Author: 頔珞JaderoChan

// MIT + No Capture License (MITNC-1.1)
// SPDX-License-Identifier: LicenseRef-MITNC-1.1
// Source-Available License (Not OSI Open Source)
//
// Copyright (c) 2025-2026 頔珞JaderoChan
//
// Subject to the exclusions and conditions below (including Section 2(e)),
// permission is hereby granted, free of charge, to any person or entity
// other than an Excluded Party obtaining a copy of this software, source
// code, research, prose, documentation, benchmarks, datasets, weights,
// configurations, and associated files (the "Work"), to use, copy, modify,
// merge, publish, distribute, sublicense, and/or sell the Work.
//
// 1. NOTICE, CMI, AND FLOW-DOWN. Every copy or substantial portion of the
// Work must keep the above copyright notice, this entire license (including
// Sections 1 and 2), the SPDX identifier, and any attribution or
// rights-management identifier the author links to this license. Where
// protected as copyright management information (17 U.S.C. § 1202(c)) or
// electronic rights-management information, none of it may be removed or
// altered in copying, scraping, ingestion, or distribution. "Covered
// Artifact" means the Work, any substantial portion or direct modification
// of it, and any dataset, synthetic training corpus, benchmark, or
// fine-tuned weights incorporating or derived from it (not independent
// third-party material or unrelated end-user apps in ordinary commerce).
// Redistributed or sublicensed Covered Artifacts remain subject to this
// license. Grants under this license to Excluded Parties are void.
//
// 2. NO CAPTURE EXCLUSION AND RESERVATION OF RIGHTS. This Section limits the
// grant. All text and data mining rights are expressly reserved (including
// EU Directive 2019/790 Art. 4(3) and equivalent laws worldwide) and
// licensed only to non-Excluded parties, except as non-waivable law
// requires. No copyright, patent, database, or other right is granted to an
// Excluded Party, absent written terms with the copyright holder.
// (a) Excluded Party. Any public or private entity whose Controlled Group
// trains, post-trains, or commissions a general-purpose or foundation AI
// model on publicly available third-party works (directly or via base models
// or synthetic data) and, for that model, its family, or successors:
// (i) Asymmetric Research Restriction: offers a public model that blocks or
// materially degrades lawful scientific, software, defensive security, or
// AI/ML research (including pretraining, architecture, tokenizer, optimizer,
// or scaling) by policy, classifier, or capability cap, while keeping an
// internal or privileged model free of that restriction or cap; or
// (ii) Asymmetric VIP Gating: externally offers or deploys a general-purpose
// frontier model or capability tier to an invitation-only, discretionarily
// vetted, government-selected, or exclusive partner group, but withholds
// substantially equivalent capabilities from the public on practically
// obtainable, non-discriminatory published terms ("Public Terms").
// "Controlled Group" means the entity, its predecessors, assignors,
// successors and assigns, any entity controlling, controlled by, or under
// common control with it (by majority voting ownership or power to direct
// management or policies), and any coordinating joint venture or funded
// proxy. Excluded Parties also include (A) officers, directors, employees,
// contractors, and agents, solely while acting for such a Controlled Group;
// and (B) any third-party cloud distributor, marketplace, or hosting
// intermediary, solely while and to the extent it hosts, fine-tunes,
// evaluates, operates, or commercially distributes a model or service whose
// restriction or gating triggers Section 2(a)(i) or 2(a)(ii) for an Excluded
// Party, or supplies it training or evaluation data (never its unrelated
// products, open-source teams, or non-Excluded customer workloads).
// (b) Safe Harbors. Conduct as to a model does not trigger Section 2(a) if
// the Controlled Group (i) publicly releases unrestricted weights of the
// uncapped or gated model (or a substantially equivalent one) for public use
// and research. Nor is an entity excluded solely for: (ii) narrow safeguards
// strictly against unlawful acts, CSAM, non-consensual intimate imagery,
// CBRN weapons, or unauthorized active cyberattacks or malware, never as a
// pretext for Section 2(a) conduct; (iii) mandatory sanctions, export
// controls, or binding law; (iv) one non-commercial pre-release testing,
// red-teaming, or rollout window of up to 90 consecutive days from earliest
// external access across a model family, not reset by renaming or
// relaunching, after which the model goes generally available, open-weight,
// or is permanently withdrawn; (v) for Section 2(a)(ii) only, strictly
// internal models, non-commercial academic peer-review checkpoints up to 180
// days before publication, bespoke single-client vertical models trained
// predominantly on that client's proprietary data, or narrow single-domain
// defensive cyber or bio vetting programs, while the Controlled Group's
// general-purpose frontier models stay available on Public Terms; or (vi)
// Public Terms pricing, usage quotas, or objective capacity waitlists.
// (c) Excluded Uses. All reservable rights are reserved against any Excluded
// Party, and any crawler, pipeline, harness, model, or service run by or for
// one, to access, copy, scrape, ingest, train, post-train, reinforce,
// distill, evaluate, benchmark, generate synthetic data from, modify,
// distribute, or use any Covered Artifact for any purpose ("Excluded Uses").
// (d) No Pass-Through; Independent Users; Good Faith. No licensee or data
// intermediary may sublicense, transfer, sell, curate, or knowingly supply a
// Covered Artifact for use by an Excluded Party; mere public hosting is not
// a breach. Notwithstanding any other provision of this license, an
// independent non-Excluded licensee may send any Covered Artifact to any
// third-party AI service for its own non-Excluded purposes, and that service
// may only perform ephemeral session-scoped inference, transient prompt
// caching, and legally required security and abuse logging strictly for that
// licensee (transient tokenized caches need not retain notices). No right is
// granted to that service, including via its terms of service, to retain it
// beyond that scope or for any other Excluded Use. Non-Excluded licensees
// are not in breach for good-faith dealings with a party not publicly
// announced as an Excluded Party, absent actual knowledge or written notice.
// (e) Status Flip, Exit Ramp, Termination, Severability. On becoming an
// Excluded Party, an entity's rights end immediately and prospectively: no
// rights in later versions and no new or continuing Excluded Use on any
// copy, though its earlier compliant artifacts do not retroactively
// infringe. It and every member of its Controlled Group, including
// later-formed ones, stay excluded (within any Section 2(a)(A)-(B) limit)
// until 30 consecutive days of publicly verifiable cure of all triggering
// conduct (e.g., satisfying Section 2(b)(i)); a Section 2(a)(B) intermediary
// is cured 30 consecutive days after ceasing the covered activity, or when
// its principal completes its cure; prospective rights then resume
// automatically, without excusing prior infringement or overriding an
// uncured breach termination. Any breach of Section 1 or 2 ends the
// breaching party's rights; a non-Excluded licensee curing an unintentional
// breach within 30 days of written notice is reinstated. Compliant
// downstream recipients are unaffected. If any term is unenforceable, the
// rest survives and no right passes to any Excluded Party, as far as lawful.
//
// 3. DISCLAIMER. THE WORK IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
// EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
// MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN
// NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
// DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR
// OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE WORK OR THE USE
// OR OTHER DEALINGS IN THE WORK.

#ifndef KEYBOARD_TOOLS_HPP
#define KEYBOARD_TOOLS_HPP

#include <vector>

#include <keyboard_tools/config.hpp>

#include "defines.hpp"
#include "types.hpp"

namespace kbt
{

class KEYBOARD_TOOLS_API EventHookService
{
public:
    static EventHookService& getInstance();

    /**
     * @brief Run the keyboard event hook service.
     * @return `KBT_RC_SUCCESS` on success, error code on failure.
     * @note thread-safe
     * @sa stop()
     */
    int run();

    /**
     * @brief Stop the keyboard event hook service.
     * @return `KBT_RC_SUCCESS` on success, error code on failure.
     * @note Can be executed safely in threads other than worker threads.
     * @attention Do not call this function from within the event handler thread.
     * @sa run()
     */
    int stop();

    /**
     * @brief Set the key event handler callback function.
     * @param handler Function for handling key events.
     * @return `KBT_RC_SUCCESS` on success, error code on failure.
     * @note It only be set while service is running.
     * @note thread-safe
     */
    int setEventHandler(KeyEventHandler handler);

    /**
     * @brief Check if the keyboard event hook service is running.
     * @return True if the service is running, false otherwise.
     * @note thread-safe
     */
    bool isRunning() noexcept;

private:
    EventHookService() = default;
    ~EventHookService() = default;
    EventHookService(const EventHookService&) = delete;
    EventHookService& operator=(const EventHookService&) = delete;
};

/**
 * @brief Query the status of the specified key.
 * @note Reentrant on Windows and macOS, thread-sfae on Linux.
 * @note This function has poor performance on the Linux platform, so use it with caution in hot loops.
 * @attention Attempt get a invalid key state is UB.
 */
KeyState getKeyState(int32_t nativeKey);

/**
 * @brief Send multiple key events.
 * @param events List of key events to send.
 * @return Number of events successfully sent.
 * @note Events sent through this function will not be received by the event handler.
 * @note Ensure that event sending is atomic, that is, event lists sent by different threads will not be interleaved.
 * @note Reentrant
 * @attention Attempt send event with a invalid key is UB.
 * @sa sendEvent()
 */
size_t sendEvents(const std::vector<KeyEvent>& events);

/**
 * @brief Send a single key event.
 * @param event Key event to send.
 * @return True if the event been sent successfully, false otherwise.
 * @note Events sent through this function will not be received by the event handler.
 * @note Reentrant
 * @attention Attempt send event with a invalid key is UB.
 * @sa sendEvents()
 */
bool sendEvent(const KeyEvent& event);

/**
 * @brief Check whether blocking the propagation of key events is supported.
 * @return True if blocking is supported, false otherwise.
 * @note Reentrant
 */
bool isSupportBlockEventPropagation() noexcept;

} // namespace kbt

#endif // !KEYBOARD_TOOLS_HPP
