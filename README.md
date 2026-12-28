# LeetCode Submissions

A collection of optimized C++ solutions to LeetCode problems, documenting my data structures and algorithms (DSA) learning journey.

## 📚 About This Repository

This repository contains my solutions to various LeetCode problems as I progress through my DSA learning journey. Each problem solution includes:
- Well-commented C++ implementation
- Clear explanation of the approach
- Time and space complexity analysis
- Multiple examples from the problem statement

## 🛠️ Tech Stack

- **Language:** C++
- **Standard Library:** STL (Stack, Unordered Map, Vector, etc.)
- **Platform:** [LeetCode](https://leetcode.com)

## 📂 Repository Structure

```
leecode-submissions/
├── 0020-valid-parentheses/
│   ├── 0020-valid-parentheses.cpp    # Solution implementation
│   └── README.md                      # Problem statement & approach
├── [Problem-ID]-[Problem-Name]/
│   ├── [Problem-ID]-[Problem-Name].cpp
│   └── README.md
└── ...
```

Each problem folder is organized with:
- **Naming Convention:** `[LeetCode-ID]-[kebab-case-problem-name]`
- **Implementation:** `.cpp` file with optimized solution
- **Documentation:** `README.md` with problem details and approach

## 🚀 Getting Started

### Prerequisites
- C++11 or later compiler (g++, clang, or MSVC)

### Running a Solution
Each problem folder contains a self-contained solution. You can compile and test locally:

```bash
cd 0020-valid-parentheses
g++ -std=c++11 0020-valid-parentheses.cpp -o solution
./solution
```

Or submit the `.cpp` file directly to LeetCode's judge.

## 📊 Problem Categories

Solutions are organized by LeetCode problem ID for easy reference:

| Problem ID | Problem Name | Difficulty | Approach |
|-----------|-------------|-----------|----------|
| 0020 | Valid Parentheses | Easy | Stack-based matching |
| ... | ... | ... | ... |

*More problems coming as I continue my DSA journey!*

## 💡 Key Concepts Covered

- **Data Structures:** Stacks, Queues, Hash Maps, Arrays, Linked Lists, Trees, Graphs
- **Algorithms:** Searching, Sorting, Dynamic Programming, BFS/DFS, Greedy, Two Pointers
- **Techniques:** Sliding Window, Stack-based solutions, Recursion, Memoization

## 🎯 Learning Goals

- Master fundamental DSA concepts
- Develop problem-solving skills
- Learn multiple approaches to solve the same problem
- Write clean, optimized, and well-documented code

## 📝 Example: Valid Parentheses (Problem 20)

**Approach:** Stack-based matching
- Use a stack to track opening brackets
- Map closing brackets to their corresponding opening bracket
- For each character, check if it's a closing bracket that matches the stack's top
- Valid only if all brackets are matched and stack is empty

**Complexity:**
- Time: O(n) - single pass through string
- Space: O(n) - stack can contain up to n/2 opening brackets

## 🔗 Useful Resources

- [LeetCode Platform](https://leetcode.com)
- [C++ STL Documentation](https://en.cppreference.com/)
- [Big-O Complexity Cheat Sheet](https://www.bigocheatsheet.com/)

## 📈 Progress Tracker

- **Total Problems Solved:** 1+
- **Easy:** 1
- **Medium:** 0
- **Hard:** 0

## 💬 Feedback & Contributions

This is a personal learning repository. If you have suggestions for improvements or alternative approaches, feel free to open an issue or discussion!

## 📄 License

Open for reference and learning purposes.

---

**Last Updated:** October 2026

*Happy Coding! 🚀*

<!---LeetCode Topics Start-->
# LeetCode Topics
## String
|  |
| ------- |
| [0022-generate-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0022-generate-parentheses) |
| [0028-find-the-index-of-the-first-occurrence-in-a-string](https://github.com/obj8899/leecode-submissions/tree/master/0028-find-the-index-of-the-first-occurrence-in-a-string) |
| [0032-longest-valid-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0032-longest-valid-parentheses) |
| [0058-length-of-last-word](https://github.com/obj8899/leecode-submissions/tree/master/0058-length-of-last-word) |
| [0301-remove-invalid-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0301-remove-invalid-parentheses) |
| [0678-valid-parenthesis-string](https://github.com/obj8899/leecode-submissions/tree/master/0678-valid-parenthesis-string) |
| [0856-score-of-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0856-score-of-parentheses) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/obj8899/leecode-submissions/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [1021-remove-outermost-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/1021-remove-outermost-parentheses) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/obj8899/leecode-submissions/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
| [2409-count-days-spent-together](https://github.com/obj8899/leecode-submissions/tree/master/2409-count-days-spent-together) |
| [3863-minimum-operations-to-sort-a-string](https://github.com/obj8899/leecode-submissions/tree/master/3863-minimum-operations-to-sort-a-string) |
| [3894-traffic-signal-color](https://github.com/obj8899/leecode-submissions/tree/master/3894-traffic-signal-color) |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/obj8899/leecode-submissions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
## Dynamic Programming
|  |
| ------- |
| [0022-generate-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0022-generate-parentheses) |
| [0032-longest-valid-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0032-longest-valid-parentheses) |
| [0678-valid-parenthesis-string](https://github.com/obj8899/leecode-submissions/tree/master/0678-valid-parenthesis-string) |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/obj8899/leecode-submissions/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3665-twisted-mirror-path-count](https://github.com/obj8899/leecode-submissions/tree/master/3665-twisted-mirror-path-count) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/obj8899/leecode-submissions/tree/master/3882-minimum-xor-path-in-a-grid) |
## Backtracking
|  |
| ------- |
| [0022-generate-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0022-generate-parentheses) |
| [0301-remove-invalid-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0301-remove-invalid-parentheses) |
## Bracket Sequences
|  |
| ------- |
| [0022-generate-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0022-generate-parentheses) |
| [0032-longest-valid-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0032-longest-valid-parentheses) |
| [0678-valid-parenthesis-string](https://github.com/obj8899/leecode-submissions/tree/master/0678-valid-parenthesis-string) |
| [0856-score-of-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0856-score-of-parentheses) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/obj8899/leecode-submissions/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [1021-remove-outermost-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/1021-remove-outermost-parentheses) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/obj8899/leecode-submissions/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
## Array
|  |
| ------- |
| [0026-remove-duplicates-from-sorted-array](https://github.com/obj8899/leecode-submissions/tree/master/0026-remove-duplicates-from-sorted-array) |
| [0034-find-first-and-last-position-of-element-in-sorted-array](https://github.com/obj8899/leecode-submissions/tree/master/0034-find-first-and-last-position-of-element-in-sorted-array) |
| [0453-minimum-moves-to-equal-array-elements](https://github.com/obj8899/leecode-submissions/tree/master/0453-minimum-moves-to-equal-array-elements) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/obj8899/leecode-submissions/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [1254-number-of-closed-islands](https://github.com/obj8899/leecode-submissions/tree/master/1254-number-of-closed-islands) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/obj8899/leecode-submissions/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
| [2089-find-target-indices-after-sorting-array](https://github.com/obj8899/leecode-submissions/tree/master/2089-find-target-indices-after-sorting-array) |
| [2333-minimum-sum-of-squared-difference](https://github.com/obj8899/leecode-submissions/tree/master/2333-minimum-sum-of-squared-difference) |
| [2747-count-zero-request-servers](https://github.com/obj8899/leecode-submissions/tree/master/2747-count-zero-request-servers) |
| [2778-sum-of-squares-of-special-elements](https://github.com/obj8899/leecode-submissions/tree/master/2778-sum-of-squares-of-special-elements) |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/obj8899/leecode-submissions/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/obj8899/leecode-submissions/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
| [2916-subarrays-distinct-element-sum-of-squares-ii](https://github.com/obj8899/leecode-submissions/tree/master/2916-subarrays-distinct-element-sum-of-squares-ii) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/obj8899/leecode-submissions/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3551-minimum-swaps-to-sort-by-digit-sum](https://github.com/obj8899/leecode-submissions/tree/master/3551-minimum-swaps-to-sort-by-digit-sum) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/obj8899/leecode-submissions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
| [3644-maximum-k-to-sort-a-permutation](https://github.com/obj8899/leecode-submissions/tree/master/3644-maximum-k-to-sort-a-permutation) |
| [3665-twisted-mirror-path-count](https://github.com/obj8899/leecode-submissions/tree/master/3665-twisted-mirror-path-count) |
| [3727-maximum-alternating-sum-of-squares](https://github.com/obj8899/leecode-submissions/tree/master/3727-maximum-alternating-sum-of-squares) |
| [3736-minimum-moves-to-equal-array-elements-iii](https://github.com/obj8899/leecode-submissions/tree/master/3736-minimum-moves-to-equal-array-elements-iii) |
| [3842-toggle-light-bulbs](https://github.com/obj8899/leecode-submissions/tree/master/3842-toggle-light-bulbs) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/obj8899/leecode-submissions/tree/master/3882-minimum-xor-path-in-a-grid) |
| [3886-sum-of-sortable-integers](https://github.com/obj8899/leecode-submissions/tree/master/3886-sum-of-sortable-integers) |
| [3942-minimum-operations-to-sort-a-permutation](https://github.com/obj8899/leecode-submissions/tree/master/3942-minimum-operations-to-sort-a-permutation) |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/obj8899/leecode-submissions/tree/master/3964-minimum-lights-to-illuminate-a-road) |
## Binary Search
|  |
| ------- |
| [0034-find-first-and-last-position-of-element-in-sorted-array](https://github.com/obj8899/leecode-submissions/tree/master/0034-find-first-and-last-position-of-element-in-sorted-array) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/obj8899/leecode-submissions/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [2089-find-target-indices-after-sorting-array](https://github.com/obj8899/leecode-submissions/tree/master/2089-find-target-indices-after-sorting-array) |
| [2333-minimum-sum-of-squared-difference](https://github.com/obj8899/leecode-submissions/tree/master/2333-minimum-sum-of-squared-difference) |
## Stack
|  |
| ------- |
| [0032-longest-valid-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0032-longest-valid-parentheses) |
| [0678-valid-parenthesis-string](https://github.com/obj8899/leecode-submissions/tree/master/0678-valid-parenthesis-string) |
| [0856-score-of-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0856-score-of-parentheses) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/obj8899/leecode-submissions/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [1021-remove-outermost-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/1021-remove-outermost-parentheses) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/obj8899/leecode-submissions/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
## Two Pointers
|  |
| ------- |
| [0026-remove-duplicates-from-sorted-array](https://github.com/obj8899/leecode-submissions/tree/master/0026-remove-duplicates-from-sorted-array) |
| [0028-find-the-index-of-the-first-occurrence-in-a-string](https://github.com/obj8899/leecode-submissions/tree/master/0028-find-the-index-of-the-first-occurrence-in-a-string) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/obj8899/leecode-submissions/tree/master/1385-find-the-distance-value-between-two-arrays) |
## Greedy
|  |
| ------- |
| [0678-valid-parenthesis-string](https://github.com/obj8899/leecode-submissions/tree/master/0678-valid-parenthesis-string) |
| [0921-minimum-add-to-make-parentheses-valid](https://github.com/obj8899/leecode-submissions/tree/master/0921-minimum-add-to-make-parentheses-valid) |
| [1541-minimum-insertions-to-balance-a-parentheses-string](https://github.com/obj8899/leecode-submissions/tree/master/1541-minimum-insertions-to-balance-a-parentheses-string) |
| [2333-minimum-sum-of-squared-difference](https://github.com/obj8899/leecode-submissions/tree/master/2333-minimum-sum-of-squared-difference) |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/obj8899/leecode-submissions/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [3723-maximize-sum-of-squares-of-digits](https://github.com/obj8899/leecode-submissions/tree/master/3723-maximize-sum-of-squares-of-digits) |
| [3727-maximum-alternating-sum-of-squares](https://github.com/obj8899/leecode-submissions/tree/master/3727-maximum-alternating-sum-of-squares) |
## String Matching
|  |
| ------- |
| [0028-find-the-index-of-the-first-occurrence-in-a-string](https://github.com/obj8899/leecode-submissions/tree/master/0028-find-the-index-of-the-first-occurrence-in-a-string) |
## Z Algorithm
|  |
| ------- |
| [0028-find-the-index-of-the-first-occurrence-in-a-string](https://github.com/obj8899/leecode-submissions/tree/master/0028-find-the-index-of-the-first-occurrence-in-a-string) |
## Knuth–Morris–Pratt Algorithm
|  |
| ------- |
| [0028-find-the-index-of-the-first-occurrence-in-a-string](https://github.com/obj8899/leecode-submissions/tree/master/0028-find-the-index-of-the-first-occurrence-in-a-string) |
## Boyer–Moore String-Search Algorithm
|  |
| ------- |
| [0028-find-the-index-of-the-first-occurrence-in-a-string](https://github.com/obj8899/leecode-submissions/tree/master/0028-find-the-index-of-the-first-occurrence-in-a-string) |
## Breadth-First Search
|  |
| ------- |
| [0301-remove-invalid-parentheses](https://github.com/obj8899/leecode-submissions/tree/master/0301-remove-invalid-parentheses) |
| [1254-number-of-closed-islands](https://github.com/obj8899/leecode-submissions/tree/master/1254-number-of-closed-islands) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/obj8899/leecode-submissions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
## Sorting
|  |
| ------- |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/obj8899/leecode-submissions/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [1385-find-the-distance-value-between-two-arrays](https://github.com/obj8899/leecode-submissions/tree/master/1385-find-the-distance-value-between-two-arrays) |
| [2089-find-target-indices-after-sorting-array](https://github.com/obj8899/leecode-submissions/tree/master/2089-find-target-indices-after-sorting-array) |
| [2333-minimum-sum-of-squared-difference](https://github.com/obj8899/leecode-submissions/tree/master/2333-minimum-sum-of-squared-difference) |
| [2747-count-zero-request-servers](https://github.com/obj8899/leecode-submissions/tree/master/2747-count-zero-request-servers) |
| [3551-minimum-swaps-to-sort-by-digit-sum](https://github.com/obj8899/leecode-submissions/tree/master/3551-minimum-swaps-to-sort-by-digit-sum) |
| [3727-maximum-alternating-sum-of-squares](https://github.com/obj8899/leecode-submissions/tree/master/3727-maximum-alternating-sum-of-squares) |
| [3842-toggle-light-bulbs](https://github.com/obj8899/leecode-submissions/tree/master/3842-toggle-light-bulbs) |
| [3886-sum-of-sortable-integers](https://github.com/obj8899/leecode-submissions/tree/master/3886-sum-of-sortable-integers) |
## Heap (Priority Queue)
|  |
| ------- |
| [2333-minimum-sum-of-squared-difference](https://github.com/obj8899/leecode-submissions/tree/master/2333-minimum-sum-of-squared-difference) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/obj8899/leecode-submissions/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/obj8899/leecode-submissions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
## Enumeration
|  |
| ------- |
| [2778-sum-of-squares-of-special-elements](https://github.com/obj8899/leecode-submissions/tree/master/2778-sum-of-squares-of-special-elements) |
| [3886-sum-of-sortable-integers](https://github.com/obj8899/leecode-submissions/tree/master/3886-sum-of-sortable-integers) |
## Hash Table
|  |
| ------- |
| [2747-count-zero-request-servers](https://github.com/obj8899/leecode-submissions/tree/master/2747-count-zero-request-servers) |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/obj8899/leecode-submissions/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/obj8899/leecode-submissions/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
| [2916-subarrays-distinct-element-sum-of-squares-ii](https://github.com/obj8899/leecode-submissions/tree/master/2916-subarrays-distinct-element-sum-of-squares-ii) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/obj8899/leecode-submissions/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3551-minimum-swaps-to-sort-by-digit-sum](https://github.com/obj8899/leecode-submissions/tree/master/3551-minimum-swaps-to-sort-by-digit-sum) |
| [3842-toggle-light-bulbs](https://github.com/obj8899/leecode-submissions/tree/master/3842-toggle-light-bulbs) |
## Bit Manipulation
|  |
| ------- |
| [2897-apply-operations-on-array-to-maximize-sum-of-squares](https://github.com/obj8899/leecode-submissions/tree/master/2897-apply-operations-on-array-to-maximize-sum-of-squares) |
| [3644-maximum-k-to-sort-a-permutation](https://github.com/obj8899/leecode-submissions/tree/master/3644-maximum-k-to-sort-a-permutation) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/obj8899/leecode-submissions/tree/master/3882-minimum-xor-path-in-a-grid) |
## Math
|  |
| ------- |
| [0453-minimum-moves-to-equal-array-elements](https://github.com/obj8899/leecode-submissions/tree/master/0453-minimum-moves-to-equal-array-elements) |
| [0462-minimum-moves-to-equal-array-elements-ii](https://github.com/obj8899/leecode-submissions/tree/master/0462-minimum-moves-to-equal-array-elements-ii) |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
| [2409-count-days-spent-together](https://github.com/obj8899/leecode-submissions/tree/master/2409-count-days-spent-together) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/obj8899/leecode-submissions/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
| [3723-maximize-sum-of-squares-of-digits](https://github.com/obj8899/leecode-submissions/tree/master/3723-maximize-sum-of-squares-of-digits) |
| [3736-minimum-moves-to-equal-array-elements-iii](https://github.com/obj8899/leecode-submissions/tree/master/3736-minimum-moves-to-equal-array-elements-iii) |
| [3886-sum-of-sortable-integers](https://github.com/obj8899/leecode-submissions/tree/master/3886-sum-of-sortable-integers) |
| [3894-traffic-signal-color](https://github.com/obj8899/leecode-submissions/tree/master/3894-traffic-signal-color) |
## Binary Indexed Tree
|  |
| ------- |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/obj8899/leecode-submissions/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
| [2916-subarrays-distinct-element-sum-of-squares-ii](https://github.com/obj8899/leecode-submissions/tree/master/2916-subarrays-distinct-element-sum-of-squares-ii) |
## Segment Tree
|  |
| ------- |
| [2913-subarrays-distinct-element-sum-of-squares-i](https://github.com/obj8899/leecode-submissions/tree/master/2913-subarrays-distinct-element-sum-of-squares-i) |
| [2916-subarrays-distinct-element-sum-of-squares-ii](https://github.com/obj8899/leecode-submissions/tree/master/2916-subarrays-distinct-element-sum-of-squares-ii) |
## Divide and Conquer
|  |
| ------- |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
## Tree
|  |
| ------- |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
## Union-Find
|  |
| ------- |
| [1254-number-of-closed-islands](https://github.com/obj8899/leecode-submissions/tree/master/1254-number-of-closed-islands) |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/obj8899/leecode-submissions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
## Binary Search Tree
|  |
| ------- |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
## Memoization
|  |
| ------- |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
## Combinatorics
|  |
| ------- |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
## Binary Tree
|  |
| ------- |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
## Fermat's Little Theorem
|  |
| ------- |
| [1569-number-of-ways-to-reorder-array-to-get-same-bst](https://github.com/obj8899/leecode-submissions/tree/master/1569-number-of-ways-to-reorder-array-to-get-same-bst) |
## Depth-First Search
|  |
| ------- |
| [1254-number-of-closed-islands](https://github.com/obj8899/leecode-submissions/tree/master/1254-number-of-closed-islands) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/obj8899/leecode-submissions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
## Matrix
|  |
| ------- |
| [1254-number-of-closed-islands](https://github.com/obj8899/leecode-submissions/tree/master/1254-number-of-closed-islands) |
| [3619-count-islands-with-total-value-divisible-by-k](https://github.com/obj8899/leecode-submissions/tree/master/3619-count-islands-with-total-value-divisible-by-k) |
| [3665-twisted-mirror-path-count](https://github.com/obj8899/leecode-submissions/tree/master/3665-twisted-mirror-path-count) |
| [3882-minimum-xor-path-in-a-grid](https://github.com/obj8899/leecode-submissions/tree/master/3882-minimum-xor-path-in-a-grid) |
## Graph Theory
|  |
| ------- |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/obj8899/leecode-submissions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
## Shortest Path
|  |
| ------- |
| [3970-shortest-path-with-at-most-k-consecutive-identical-characters](https://github.com/obj8899/leecode-submissions/tree/master/3970-shortest-path-with-at-most-k-consecutive-identical-characters) |
## Sliding Window
|  |
| ------- |
| [2747-count-zero-request-servers](https://github.com/obj8899/leecode-submissions/tree/master/2747-count-zero-request-servers) |
| [3505-minimum-operations-to-make-elements-within-k-subarrays-equal](https://github.com/obj8899/leecode-submissions/tree/master/3505-minimum-operations-to-make-elements-within-k-subarrays-equal) |
## Simulation
|  |
| ------- |
| [3842-toggle-light-bulbs](https://github.com/obj8899/leecode-submissions/tree/master/3842-toggle-light-bulbs) |
| [3894-traffic-signal-color](https://github.com/obj8899/leecode-submissions/tree/master/3894-traffic-signal-color) |
## Prefix Sum
|  |
| ------- |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/obj8899/leecode-submissions/tree/master/3964-minimum-lights-to-illuminate-a-road) |
<!---LeetCode Topics End-->