/**
 * @file Problem232_1.cpp
 * @brief LeetCode Problem 232: Implement Queue using Stacks (Push-Heavy Eager Transfer Approach)
 * 
 * @note
 * - Documentation: Created using LLM / AI.
 * - Solution Origin: Human written logic.
 * 
 * @details
 * Implement a first in first out (FIFO) queue using only two stacks. The implemented queue should support
 * all the functions of a normal queue (`push`, `peek`, `pop`, and `empty`).
 * 
 * Algorithm: Eager Two-Stack Transfer on Push
 * - Maintain two stacks: `q` (holds elements in FIFO order with the front on top) and `buff` (temporary buffer).
 * - `push(x)`:
 *   - Move all elements from `q` to `buff`.
 *   - Push `x` onto `q`.
 *   - Move all elements back from `buff` to `q`, keeping `x` at the bottom and older elements on top.
 * - `pop()`: Remove and return `q.top()`.
 * - `peek()`: Return `q.top()`.
 * - `empty()`: Return `q.empty()`.
 * 
 * Time Complexity:  O(N) for `push`, O(1) for `pop`, `peek`, and `empty`.
 * Space Complexity: O(N) - Auxiliary storage across two stacks for N elements.
 */

#include <iostream>
#include <stack>
using namespace std;

class MyQueue {
    stack<int> q, buff;
public:
    /**
     * @brief Initializes the MyQueue object.
     */
    MyQueue() {}

    /**
     * @brief Pushes element x to the back of the queue.
     * @param x Integer value to enqueue.
     */
    void push(int x) {
        while(!q.empty()) {
            buff.push(q.top());
            q.pop();
        }
        q.push(x);
        while(!buff.empty()) {
            q.push(buff.top());
            buff.pop();
        }
    }

    /**
     * @brief Removes the element from the front of the queue and returns it.
     * @return int Front element.
     */
    int pop() {
        int x = q.top();
        q.pop();
        return x;
    }

    /**
     * @brief Returns the element at the front of the queue.
     * @return int Front element.
     */
    int peek() {
        return q.top();
    }

    /**
     * @brief Returns whether the queue is empty.
     * @return true if empty, false otherwise.
     */
    bool empty() {
        return q.empty();
    }
};

int main() {
    MyQueue myQueue;
    myQueue.push(1);
    myQueue.push(2);
    cout << "peek(): " << myQueue.peek() << " (Expected: 1)" << endl;
    cout << "pop(): " << myQueue.pop() << " (Expected: 1)" << endl;
    cout << "empty(): " << (myQueue.empty() ? "true" : "false") << " (Expected: false)" << endl;

    return 0;
}
