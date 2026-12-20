/**
 * @file Problem735.cpp
 * @brief LeetCode Problem 735: Asteroid Collision (Stack Approach)
 *
 * @note
 * - Documentation: Created using LLM / AI.
 * - Solution Origin: Human written logic.
 *
 * @details
 * Given an array of asteroids moving in the same direction along a line, determine
 * the state of the asteroids after all collisions. The absolute value represents
 * an asteroid's size, while its sign represents its direction. Asteroids move at
 * the same speed, so a collision can only occur between a positive asteroid and
 * a later negative asteroid.
 *
 * Algorithm: Stack-Based Collision Simulation
 * - Maintain a stack of asteroids that have not been destroyed.
 * - For each asteroid, compare it with the top of the stack while the top moves
 *   right and the current asteroid moves left.
 * - If the stack's asteroid is smaller, remove it and continue checking.
 * - If both asteroids are the same size, remove the stack's asteroid and destroy
 *   the current asteroid.
 * - If the stack's asteroid is larger, destroy the current asteroid.
 * - Push the current asteroid if it survives all collisions.
 * - Pop the stack into a result vector and reverse it to restore input order.
 *
 * Time Complexity:  O(N) - Each asteroid is pushed and popped at most once.
 * Space Complexity: O(N) - The stack stores surviving or not-yet-resolved asteroids.
 */

#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <stack>
#include <vector>

using namespace std;

class Solution {
public:
    /**
     * @brief Simulates collisions between asteroids moving along a line.
     * @param asteroids Vector of asteroid sizes and directions.
     * @return vector<int> Asteroids remaining after all collisions.
     */
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for (int ast : asteroids) {
            bool alive = true;
            while (!st.empty() && st.top() > 0 && ast < 0) {
                if (st.top() < abs(ast)) {
                    st.pop();
                } else if (st.top() == abs(ast)) {
                    st.pop();
                    alive = false;
                    break;
                } else {
                    alive = false;
                    break;
                }
            }
            if (alive) {
                st.push(ast);
            }
        }

        vector<int> result;
        while (!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};

int main() {
    Solution sol;
    auto printAsteroids = [](const vector<int>& asteroids) {
        cout << "[";
        for (size_t i = 0; i < asteroids.size(); ++i) {
            if (i > 0) {
                cout << ",";
            }
            cout << asteroids[i];
        }
        cout << "]";
    };

    vector<int> asteroids1 = {5, 10, -5};
    cout << "Input: ";
    printAsteroids(asteroids1);
    cout << endl << "Output: ";
    printAsteroids(sol.asteroidCollision(asteroids1));
    cout << " (Expected: [5,10])" << endl;

    vector<int> asteroids2 = {8, -8};
    cout << "\nInput: ";
    printAsteroids(asteroids2);
    cout << endl << "Output: ";
    printAsteroids(sol.asteroidCollision(asteroids2));
    cout << " (Expected: [])" << endl;

    vector<int> asteroids3 = {10, 2, -5};
    cout << "\nInput: ";
    printAsteroids(asteroids3);
    cout << endl << "Output: ";
    printAsteroids(sol.asteroidCollision(asteroids3));
    cout << " (Expected: [10])" << endl;

    vector<int> asteroids4 = {-2, -1, 1, 2};
    cout << "\nInput: ";
    printAsteroids(asteroids4);
    cout << endl << "Output: ";
    printAsteroids(sol.asteroidCollision(asteroids4));
    cout << " (Expected: [-2,-1,1,2])" << endl;

    return 0;
}