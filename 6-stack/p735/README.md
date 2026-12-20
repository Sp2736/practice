# LeetCode Problem 735: Asteroid Collision

## Problem Description
We are given an array `asteroids` of integers representing asteroids in a row.

For each asteroid, the absolute value represents its size, and the sign represents its direction (positive means right, negative means left). Each asteroid moves at the same speed.

Find the state of the asteroids after all collisions. If two asteroids meet, the smaller one will explode. If they are the same size, both will explode. Two asteroids moving in the same direction will never meet.

Examples:
- `asteroids = [5,10,-5]` -> `[5,10]`
- `asteroids = [8,-8]` -> `[]`
- `asteroids = [10,2,-5]` -> `[10]`
- `asteroids = [-2,-1,1,2]` -> `[-2,-1,1,2]`

## Solution Comparison

| Metric / Feature | Stack Approach (`Problem735.cpp`) |
| :--- | :--- |
| **Origin** | Human Written logic |
| **Data Structure** | `std::stack<int>` storing asteroids that have not been destroyed |
| **Algorithm** | Processes asteroids left to right; resolves collisions while the stack top moves right and the current asteroid moves left; then returns the surviving asteroids in input order |
| **Time Complexity** | $O(N)$ because each asteroid is pushed and popped at most once |
| **Space Complexity** | $O(N)$ for the stack and result vector |
| **Pros & Cons** | Handles repeated and equal-size collisions in one pass while preserving the original order of survivors |

> **Note**: All source file documentations were generated using LLM / AI.
