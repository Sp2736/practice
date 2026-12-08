/**
 * @file Problem232_2.cpp
 * @brief LeetCode Problem 232: Implement Queue using Stacks (Amortized O(1) Lazy Transfer Approach)
 * 
 * @note
 * - Documentation: Created using LLM / AI.
 * - Solution Origin: Human written logic.
 * 
 * @details
 * Implement a first in first out (FIFO) queue using only two stacks. The implemented queue should support
 * all the functions of a normal queue (`push`, `peek`, `pop`, and `empty`).
 * 
 * Algorithm: Lazy Two-Stack Transfer (Input & Output Stacks)
 * - Maintain two stacks: `input` (for incoming pushes) and `output` (for outgoing pops/peeks).
 * - `push(x)`: Simply push `x` onto `input` in O(1) time.
 * - `pop()` / `peek()`:
 *   - If `output` is empty, transfer all elements from `input` to `output` (reversing their order so the oldest element is on top of `output`).
 *   - Return or pop `output.top()`.
 * - `empty()`: Return `input.empty() && output.empty()`.
 * 
 * Time Complexity:  Amortized O(1) for `push`, `pop`, `peek`, and `empty` (each element is moved from `input` to `output` at most once).
 * Space Complexity: O(N) - Auxiliary storage across `input` and `output` stacks for N elements.
 */

#include <iostream>
#include <stack>
using namespace std;

class MyQueue {
public:
    stack<int> input, output;

    /**
     * @brief Initializes the MyQueue object.
     */
    MyQueue() {}

    /**
     * @brief Pushes element x to the back of the queue.
     * @param x Integer value to enqueue.
     */
    void push(int x) {
        input.push(x);
    }

    /**
     * @brief Removes the element from the front of the queue and returns it.
     * @return int Front element.
     */
    int pop() {
        if(output.empty()) {
            while(!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }

        int x = output.top();
        output.pop();
        return x;
    }

    /**
     * @brief Returns the element at the front of the queue.
     * @return int Front element.
     */
    int peek() {
        if(output.empty()) {
            while(!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }

        return output.top();
    }

    /**
     * @brief Returns whether the queue is empty.
     * @return true if empty, false otherwise.
     */
    bool empty() {
        return input.empty() && output.empty();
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
