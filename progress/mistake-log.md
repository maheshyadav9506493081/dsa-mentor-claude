# Mistake Log

Codes: PM pattern miss, WP wrong pattern, ST DP/recursion state, EC edge case, OB off-by-one, OV overflow/type, CX complexity, IM implementation, MR misread, GP greedy without proof, EG gave up early.
(Full definitions: `.claude/skills/mistake-analyzer/SKILL.md`)

| Date | Problem | Pattern | Code | What happened | Root cause | Rule to remember |
|---|---|---|---|---|---|---|
| 2026-11-26 | Diagnostic Q1: count subarrays with sum K (negatives allowed) | Prefix sum + hashmap | WP | Chose sliding window | Missed that negatives break window monotonicity | Sum problem with negatives -> prefix sum + hashmap, not a window |
