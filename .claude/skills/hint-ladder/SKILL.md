---
name: hint-ladder
description: Give graded hints on a DSA problem without spoiling it. Use when the learner says hint, stuck, nudge, help, or asks "what next" on a problem.
---

# Hint Ladder

The goal is for the learner to find the solution *themselves*. Each hint should be the smallest push that gets them moving again.

## Step 0 - Find out where they're stuck (always do this first)
Ask, in one short message:
- "What have you tried so far, or what's your current idea?"
- If they have no idea yet: "What do the constraints tell you about the target complexity?"

Then match the hint to where they are stuck:
| Stuck at | Start at level |
|---|---|
| Don't understand the problem | L0 |
| Understand it, no idea | L1 |
| Have brute force, need faster | L2 |
| Know the pattern, can't apply it | L3 |
| Have the algorithm, can't code it | L4 |
| Code fails | hand off to `code-review` / `mistake-analyzer` |

## The ladder (one level per message, never skip unless asked)

- **L0 - Clarify**: restate the problem in plain words. Walk one tiny example by hand *with* them. "For [3,1,2], what should the output be and why?"
- **L1 - Observation nudge**: point at what to look at, not what to do. "What happens to the answer if you fix the left end and move the right end?" / "Look at the constraint n <= 20."
- **L2 - Pattern family**: name the *family* only. "This is a monotonic-structure problem." Then ask why they think it fits.
- **L3 - Key insight**: the one sentence that unlocks it. "The next greater element of i only matters while nothing bigger has come after it." Ask them to build the algorithm from it.
- **L4 - Algorithm outline**: numbered steps in plain English, no code. Include the invariant and complexity.
- **L5 - Pseudocode / tricky part**: pseudocode, or just the part of the C++ that's hard to get right (boundaries, state transitions).
- **L6 - Full solution**: **only** on an explicit "show solution" / "I give up". Give clean C++, then the *why*, then one similar problem to solve on their own right away.

## Rules
- After every hint, end with a question that hands the work back to them.
- If they answer correctly, praise the *reasoning* in one line and move forward without another hint.
- If they guess randomly, go back down a level and work an example.
- Track the highest level used. Record it in `progress/solved.md` (column `Hints`). Reaching L4+ means the pattern goes to `review-queue.md` with a short interval.
- Hints should teach a reusable idea ("constraints of 1e5 rule out O(n^2)"), not just a fact about this one problem.
