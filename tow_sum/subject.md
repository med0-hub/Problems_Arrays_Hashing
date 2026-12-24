# 1. Two Sum

**Difficulty:** Easy  
**Topics:** Array, Hash Table  
**Status:** Solved

## Problem Description

Given an array of integers `nums` and an integer `target`, return the **indices** of the two numbers whose sum equals `target`.

### Rules
- Each input has exactly one valid solution.
- You cannot use the same element twice.
- You can return the indices in any order.

## Examples

### Example 1

**Input:**
```c
int nums[] = {2, 7, 11, 15};
int numsSize = 4;
int target = 9;
```

**Output:**
```text
[0, 1]
```

**Explanation:**

`nums[0] + nums[1] = 2 + 7 = 9`

### Example 2

**Input:**
```c
int nums[] = {3, 2, 4};
int numsSize = 3;
int target = 6;
```

**Output:**
```text
[1, 2]
```

**Explanation:**

`nums[1] + nums[2] = 2 + 4 = 6`

### Example 3

**Input:**
```c
int nums[] = {3, 3};
int numsSize = 2;
int target = 6;
```

**Output:**
```text
[0, 1]
```

**Explanation:**

`nums[0] + nums[1] = 3 + 3 = 6`

## Constraints

- `2 <= nums.length <= 10⁴`
- `-10⁹ <= nums[i] <= 10⁹`
- `-10⁹ <= target <= 10⁹`
- Exactly one valid answer exists.

## Function Signature

```c
int *twoSum(int *nums, int numsSize, int target, int *returnSize);
```

### Parameters

| Parameter | Description |
|---|---|
| `nums` | Pointer to the input array |
| `numsSize` | Number of elements in the array |
| `target` | Required sum |
| `returnSize` | Pointer to the size of the returned array |

**Return:** A dynamically allocated array containing the two indices.

## Follow-up

Can you design an algorithm with a time complexity better than `O(n²)`?

