# LeetCode Problem 150: Evaluate Reverse Polish Notation

## Problem Description
You are given an array of strings `tokens` that represents an arithmetic expression in a Reverse Polish Notation.

Evaluate the expression. Return an integer that represents the value of the expression.

Note that:
- The valid operators are `'+'`, `'-'`, `'*'`, and `'/'`.
- Each operand may be an integer or another expression.
- The division between two integers always truncates toward zero.
- There will not be any division by zero.
- The input represents a valid arithmetic expression in a reverse polish notation.
- The answer and all the intermediate calculations can be represented in a 32-bit integer.

Examples:
- `tokens = ["2","1","+","3","*"]` -> `9` (`((2 + 1) * 3) = 9`)
- `tokens = ["4","13","5","/","+"]` -> `6` (`(4 + (13 / 5)) = 6`)
- `tokens = ["10","6","9","3","+","-11","*","/","*","17","+","5","+"]` -> `22`

## Solution Comparison

| Metric / Feature | Switch-Case Stack (`Problem150_1.cpp`) | If-Else Stack (`Problem150_2.cpp`) |
| :--- | :--- | :--- |
| **Origin** | Human Written logic | Human Written logic |
| **Algorithm** | Uses `std::stack<int>` with `switch(tokens[i][0])` to dispatch arithmetic operations | Uses `std::stack<int>` with `if/else if` string comparisons to push results directly |
| **Time Complexity** | $O(N)$ | $O(N)$ |
| **Space Complexity** | $O(N)$ stack space | $O(N)$ stack space |
| **Pros & Cons** | Clean `switch` dispatch on operator character | Concise `if/else` chain without extra temporary result variable `n3` |

> **Note**: All source file documentations were generated using LLM / AI.
