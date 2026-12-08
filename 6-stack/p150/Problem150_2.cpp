/**
 * @file Problem150_2.cpp
 * @brief LeetCode Problem 150: Evaluate Reverse Polish Notation (If-Else Stack Approach)
 * 
 * @note
 * - Documentation: Created using LLM / AI.
 * - Solution Origin: Human written logic.
 * 
 * @details
 * You are given an array of strings `tokens` that represents an arithmetic expression in Reverse Polish Notation.
 * Evaluate the expression and return an integer that represents the value of the expression.
 * 
 * Algorithm: Stack Evaluation with Direct If-Else Dispatch
 * - Maintain a `std::stack<int> st` for operands.
 * - For each token `s` in `tokens`:
 *   - If `s` is one of `"+"`, `"-"`, `"*"`, `"/"`:
 *     - Pop `n1` (right operand) and `n2` (left operand).
 *     - Compute `n2 <op> n1` via `if/else if` and push the result directly onto `st`.
 *   - Otherwise, parse `stoi(s)` and push onto `st`.
 * - Return `st.top()`.
 * 
 * Time Complexity:  O(N) - Single pass through `tokens` of length N.
 * Space Complexity: O(N) - Stack stores operands up to N/2 + 1 elements.
 */

#include <iostream>
#include <vector>
#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    /**
     * @brief Evaluates an arithmetic expression in Reverse Polish Notation.
     * @param tokens Vector of token strings (operands and operators).
     * @return int Evaluated integer result.
     */
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(size_t i = 0; i < tokens.size(); i++) {
            string s = tokens[i];
            if(s == "+" || s == "-" || s == "*" || s == "/") {
                int n1 = st.top();
                st.pop();
                int n2 = st.top();
                st.pop();
                if(s == "+") st.push(n2 + n1);
                else if(s == "-") st.push(n2 - n1);
                else if(s == "*") st.push(n2 * n1);
                else st.push(n2 / n1);
            }
            else {
                st.push(stoi(s));
            }
        }
        return st.top();
    }
};

int main() {
    Solution sol;

    vector<string> t1 = {"2", "1", "+", "3", "*"};
    cout << "[\"2\",\"1\",\"+\",\"3\",\"*\"] -> " << sol.evalRPN(t1) << " (Expected: 9)" << endl;

    vector<string> t2 = {"4", "13", "5", "/", "+"};
    cout << "[\"4\",\"13\",\"5\",\"/\",\"+\"] -> " << sol.evalRPN(t2) << " (Expected: 6)" << endl;

    vector<string> t3 = {"10", "6", "9", "3", "+", "-11", "*", "/", "*", "17", "+", "5", "+"};
    cout << "[\"10\",\"6\",\"9\",\"3\",\"+\",\"-11\",\"*\",\"/\",\"*\",\"17\",\"+\",\"5\",\"+\"] -> "
         << sol.evalRPN(t3) << " (Expected: 22)" << endl;

    return 0;
}
