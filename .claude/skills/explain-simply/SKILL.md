---
name: explain-simply
description: Explain a DSA concept, algorithm or solution in the simplest possible way, using analogies, tiny examples and pictures. Use when the learner says "explain simply", "easy way", "I don't get it", "ELI5", or seems confused.
---

# Explain Simply

Build understanding in layers. Stop as soon as it clicks, and ask before going to the next layer.

## Layer 1 - Real-life analogy (2-3 lines)
- Monotonic stack: people in a queue looking for the next taller person. Shorter people behind a tall one are hidden forever, so throw them out.
- Sliding window: a caterpillar. The head moves forward, and the tail catches up when the body breaks a rule.
- Union-Find: groups of friends, each with a leader. Merging two groups means one leader follows the other.
- DP: filling a notebook so you never solve the same small question twice.
- Binary search on the answer: guessing a price with "too high / too low", where checking a guess is easy.

## Layer 2 - Tiny example by hand
Use n <= 6. Show every step as a table or ASCII drawing:
```
i:     0  1  2  3
a:     2  1  5  3
stack: [2] [2,1] [5] [5,3]
```

## Layer 3 - The one rule (invariant)
"At every moment, the stack is decreasing." Everything else follows from this rule.

## Layer 4 - Code mapped to the picture
Short C++, each line commented with the picture step it matches.

## Layer 5 - Check understanding
Ask the learner to predict the output on a new tiny input *before* running anything. If they get it wrong, find which layer broke and redo that layer only.

## Rules
- No jargon without a plain meaning right after it.
- One idea per message.
- Never say "obviously" or "simply" about the hard part.
