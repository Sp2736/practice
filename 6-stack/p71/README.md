# LeetCode Problem 71: Simplify Path

## Problem Description
Given an absolute Unix-style path, simplify it to its canonical path. A canonical path:

- Starts with a single `/`.
- Does not end with `/` unless it is the root path.
- Uses one slash between directory names.
- Does not contain `.` or `..` path components.

Examples:
- `path = "/home/"` -> `"/home"`
- `path = "/../"` -> `"/"`
- `path = "/home//foo/"` -> `"/home/foo"`
- `path = "/.../a/../b/c/../d/./"` -> `"/.../b/d"`

## Solution Comparison

| Metric / Feature | Explicit Stack (`Problem71_1.cpp`) | Vector Stack (`Problem71_2.cpp`) |
| :--- | :--- | :--- |
| **Algorithm** | Stores directory names in `std::stack`; transfers them to a temporary vector to build the result in forward order | Stores directory names in a `std::vector` and removes the last directory for `..` |
| **Time Complexity** | $O(N)$ | $O(N)$ |
| **Space Complexity** | $O(N)$ | $O(N)$ |
| **Pros & Cons** | Demonstrates a dedicated LIFO stack; uses a temporary vector to avoid quadratic front insertion | Concise and naturally supports both stack operations and ordered path construction |

Both approaches ignore empty path components and `.`, process `..` without moving above root, and preserve names such as `...` as ordinary directory names.
