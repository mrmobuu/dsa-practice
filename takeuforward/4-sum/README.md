# [4 Sum](https://takeuforward.org/practice/dsa/4-sum)

<p>Given an integer array <strong>nums</strong> and an integer <strong>target</strong>. Return all quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:</p><p><br></p><ul><li>a, b, c, d are all distinct valid indices of nums.</li></ul><p><br></p><ul><li>nums[a] + nums[b] + nums[c] + nums[d] == target.</li></ul><p><br></p><p>Notice that the solution set must not contain duplicate quadruplets. One element can be a part of multiple quadruplets. The output and the quadruplets can be returned in any order.</p>

**Example 1**

<p><strong>Input</strong>: nums = [1, -2, 3, 5, 7, 9], target = 7</p><p><strong>Output</strong>: [[-2, 1, 3, 5]]</p><p><strong>Explanation</strong>:</p><p>nums[1] + nums[0] + nums[2] + nums[3] = 7</p>

**Example 2**

<p><strong>Input</strong>: nums = [7, -7, 1, 2, 14, 3], target = 9</p><p><strong>Output</strong>: []</p><p><strong>Explanation</strong>:</p><p>No quadruplets are present which add upto 9</p>

**Example 3**

<p>Input: nums = [1, 1, 3, 4, -3], target = 5</p><p>(Give answer with the output and quadruplets sorted in ascending order)</p>

**Constraints**

<ul><li>1 &lt;= nums.length &lt;= 200</li><li>-10<sup>4</sup> &lt;= nums[i] &lt;= 10<sup>4</sup></li><li>-10<sup>4</sup> &lt;= target &lt;= 10<sup>4</sup></li></ul>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [4-sum.cpp](4-sum.cpp) | C++ | 0.511 | 216.89 KiB | 70/70 | 2027-01-02 |
| [4-sum-2.cpp](4-sum-2.cpp) | C++ | 0.463 | 216.28 KiB | 70/70 | 2027-01-02 |
<!-- solvelogs:solutions:end -->
