# LeetCode solutions

My [LeetCode profile](https://leetcode.com/u/MaTb3a/) tracks my submissions. This repository collects solutions by problem. Here are three C++ examples where changing the objective changes the search algorithm.

## Three ways to search a graph

| Problem | What to track | Implementation |
| --- | --- | --- |
| [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) | Every move costs one step. A FIFO queue explores the eight neighboring cells in order of distance. | [Breadth-first search](1171-shortest-path-in-binary-matrix/shortest-path-in-binary-matrix.cpp) |
| [Path with Maximum Probability](https://leetcode.com/problems/path-with-maximum-probability/) | Each edge multiplies the probability so far. A max-heap explores the most promising path first. | [Maximum product path](1514-path-with-maximum-probability/1514-path-with-maximum-probability.cpp) |
| [Modify Graph Edge Weights](https://leetcode.com/problems/modify-graph-edge-weights/) | Some weights are unknown. Recompute the shortest path as edges become available, then adjust the edge that first brings the distance within the target. | [Repeated Dijkstra searches](2699-modify-graph-edge-weights/2699-modify-graph-edge-weights.cpp) |

## Small examples to trace

- **Grid.** In `[[0,1],[1,0]]`, one diagonal move reaches the destination. The answer is **2** because both endpoint cells count.
- **Probability.** A direct edge succeeds with probability 0.60. Going through a third vertex gives 0.80 × 0.90 = **0.72**. Taking the extra hop improves the result.
- **Unknown weight.** The direct path from 0 to 2 costs 7. A second path through 1 costs `x + 2`. To reach a shortest distance of 5, set **x = 3**. If the direct edge already cost 4, changing only `x` could never raise the shortest distance to 5.

The linked C++ files use LeetCode’s `Solution` interface. To try one, open the problem, select C++ and run the corresponding implementation in the editor.

For contest templates and standalone programs, see [Competitive Programming Reference](https://github.com/MaTb3a/CompetitiveProgrammingReference).

<!---LeetCode Topics Start-->
# LeetCode Topics
## Math
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/MaTb3a/Leetcode/tree/master/0672-bulb-switcher-ii) |
## Bit Manipulation
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/MaTb3a/Leetcode/tree/master/0672-bulb-switcher-ii) |
## Depth-First Search
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/MaTb3a/Leetcode/tree/master/0672-bulb-switcher-ii) |
## Breadth-First Search
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/MaTb3a/Leetcode/tree/master/0672-bulb-switcher-ii) |
## Linked List
|  |
| ------- |
| [0019-remove-nth-node-from-end-of-list](https://github.com/MaTb3a/Leetcode/tree/master/0019-remove-nth-node-from-end-of-list) |
| [0083-remove-duplicates-from-sorted-list](https://github.com/MaTb3a/Leetcode/tree/master/0083-remove-duplicates-from-sorted-list) |
## Two Pointers
|  |
| ------- |
| [0019-remove-nth-node-from-end-of-list](https://github.com/MaTb3a/Leetcode/tree/master/0019-remove-nth-node-from-end-of-list) |
## Array
|  |
| ------- |
| [2053-kth-distinct-string-in-an-array](https://github.com/MaTb3a/Leetcode/tree/master/2053-kth-distinct-string-in-an-array) |
| [3842-toggle-light-bulbs](https://github.com/MaTb3a/Leetcode/tree/master/3842-toggle-light-bulbs) |
## Hash Table
|  |
| ------- |
| [2053-kth-distinct-string-in-an-array](https://github.com/MaTb3a/Leetcode/tree/master/2053-kth-distinct-string-in-an-array) |
| [3842-toggle-light-bulbs](https://github.com/MaTb3a/Leetcode/tree/master/3842-toggle-light-bulbs) |
## Sorting
|  |
| ------- |
| [3842-toggle-light-bulbs](https://github.com/MaTb3a/Leetcode/tree/master/3842-toggle-light-bulbs) |
## Simulation
|  |
| ------- |
| [3842-toggle-light-bulbs](https://github.com/MaTb3a/Leetcode/tree/master/3842-toggle-light-bulbs) |
## String
|  |
| ------- |
| [2053-kth-distinct-string-in-an-array](https://github.com/MaTb3a/Leetcode/tree/master/2053-kth-distinct-string-in-an-array) |
## Counting
|  |
| ------- |
| [2053-kth-distinct-string-in-an-array](https://github.com/MaTb3a/Leetcode/tree/master/2053-kth-distinct-string-in-an-array) |
## Graph Theory
|  |
| ------- |
| [1791-find-center-of-star-graph](https://github.com/MaTb3a/Leetcode/tree/master/1791-find-center-of-star-graph) |
## Binary Search
|  |
| ------- |
| [0278-first-bad-version](https://github.com/MaTb3a/Leetcode/tree/master/0278-first-bad-version) |
## Interactive
|  |
| ------- |
| [0278-first-bad-version](https://github.com/MaTb3a/Leetcode/tree/master/0278-first-bad-version) |
<!---LeetCode Topics End-->