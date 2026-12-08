# LeetCode Problem 232: Implement Queue using Stacks

## Problem Description
Implement a first in first out (FIFO) queue using only two stacks. The implemented queue should support all the functions of a normal queue (`push`, `peek`, `pop`, and `empty`).

Implement the `MyQueue` class:
- `void push(int x)` Pushes element `x` to the back of the queue.
- `int pop()` Removes the element from the front of the queue and returns it.
- `int peek()` Returns the element at the front of the queue.
- `boolean empty()` Returns `true` if the queue is empty, `false` otherwise.

Examples:
```cpp
MyQueue myQueue = new MyQueue();
myQueue.push(1); // queue is: [1]
myQueue.push(2); // queue is: [1, 2]
myQueue.peek();  // return 1
myQueue.pop();   // return 1, queue is [2]
myQueue.empty(); // return false
```

## Solution Comparison

| Metric / Feature | Eager Transfer on Push (`Problem232_1.cpp`) | Lazy Transfer / Amortized $O(1)$ (`Problem232_2.cpp`) |
| :--- | :--- | :--- |
| **Origin** | Human Written logic | Human Written logic |
| **Algorithm** | Moves all elements to a buffer stack and back on every `push` so `q.top()` is always the front | Pushes directly to `input`; transfers `input` to `output` only when `output` is empty during `pop` or `peek` |
| **Time Complexity** | `push`: $O(N)$, `pop`/`peek`/`empty`: $O(1)$ | Amortized $O(1)$ for all operations (worst-case $O(N)$ on a single `pop`/`peek` transfer) |
| **Space Complexity** | $O(N)$ across two stacks | $O(N)$ across two stacks |
| **Pros & Cons** | Simple `pop`/`peek`, but every `push` pays $O(N)$ transfer cost | Optimal amortized $O(1)$ per operation; each element is transferred at most once |

> **Note**: All source file documentations were generated using LLM / AI.
