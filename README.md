# LeetCode Solutions

This repository contains solutions to LeetCode problems, synced from LeetHub.

## Problem Index

| # | Problem | Difficulty | Solution | Approach | Complexity |
|---:|---|:---:|---|---|---|
| 61 | [Rotate List](https://leetcode.com/problems/rotate-list/) | Medium | [C++](0061-rotate-list/0061-rotate-list.cpp) | Convert the list to a cycle, reduce `k` modulo the list length, find the new tail, and break the cycle at the new head. | O(n) time, O(1) space |
| 3732 | [Maximum Product of Three Elements After One Replacement](https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/) | Medium | [C++](3732-maximum-product-of-three-elements-after-one-replacement/3732-maximum-product-of-three-elements-after-one-replacement.cpp) | Find the two numbers with the largest absolute values and multiply them by the replacement bound, `10^5`. This covers the maximum-product combination because the sign and magnitude can be supplied by the replacement. | O(n) time, O(1) space |
| 3884 | [First Matching Character From Both Ends](https://leetcode.com/problems/first-matching-character-from-both-ends/) | Easy | [JavaScript](3884-first-matching-character-from-both-ends/3884-first-matching-character-from-both-ends.js) | Use two pointers at the left and right ends, move them toward the center, and return the first pair of matching characters. | O(n) time, O(1) space |
| 3983 | [Subsequence After One Replacement](https://leetcode.com/problems/subsequence-after-one-replacement/) | Medium | [C++](3983-subsequence-after-one-replacement/3983-subsequence-after-one-replacement.cpp) | Track two greedy states: the longest prefix matched without a replacement and the longest prefix matched with at most one replacement. A replacement can be applied when a mismatched character is encountered. | O(|s| + |t|) time, O(1) extra space |

## Repository Structure

Each problem has its own directory containing the source solution and a problem statement README.

```text
<leetcode-id>-<problem-slug>/
├── <leetcode-id>-<problem-slug>.<language-extension>
└── README.md
```
