# LeetCode Problem 71: Simplify Path

## Problem Description
Given an absolute path for a Unix-style file system, simplify it to its canonical path.

In a Unix-style file system, a period `.` refers to the current directory, a double period `..` refers to the parent directory, and any multiple consecutive slashes (i.e. `//`) are treated as a single slash `/`. For this problem, any other format of periods such as `...` are treated as file/directory names.

A canonical path should have the following format:
- The path starts with a single slash `/`.
- Any two directories are separated by a single slash `/`.
- The path does not end with a trailing `/`.
- The path only contains the directories on the path from the root directory to the target file or directory (i.e., no period `.` or double period `..`).

Examples:
- `path = "/home/"` -> `"/home"`
- `path = "/../"` -> `"/"`
- `path = "/home//foo/"` -> `"/home/foo"`
- `path = "/.../a/../b/c/../d/./"` -> `"/.../b/d"`

## Solution Comparison

| Metric / Feature | Explicit Stack (`Problem71_1.cpp`) | Vector-as-Stack (`Problem71_2.cpp`) |
| :--- | :--- | :--- |
| **Origin** | Human Written logic | Human Written logic |
| **Algorithm** | Stores directory names in `std::stack`, then transfers them to a temporary vector to build the result in forward order | Uses `std::vector` as a stack, removing the last directory for `..`, then appends the remaining components in order |
| **Time Complexity** | $O(N)$ | $O(N)$ |
| **Space Complexity** | $O(N)$ stack and result space | $O(N)$ vector and result space |
| **Pros & Cons** | Demonstrates a dedicated LIFO stack; uses a temporary vector to construct the result in linear time | Concise and naturally supports both stack operations and ordered path construction |

> **Note**: All source file documentations were generated using LLM / AI.
