/**
 * @file Problem150_1.cpp
 * @brief LeetCode Problem 150: Evaluate Reverse Polish Notation (Switch-Case Stack Approach)
 * 
 * @note
 * - Documentation: Created using LLM / AI.
 * - Solution Origin: Human written logic.
 * 
 * @details
 * You are given an array of strings `tokens` that represents an arithmetic expression in Reverse Polish Notation.
 * Evaluate the expression and return an integer that represents the value of the expression.
 * 
 * Note that:
 * - The valid operators are `'+'`, `'-'`, `'*'`, and `'/'`.
 * - Each operand may be an integer or another expression.
 * - The division between two integers always truncates toward zero.
 * - There will not be any division by zero.
 * 
 * Algorithm: Stack Evaluation with Switch-Case Dispatch
 * - Maintain a `std::stack<int> st` to hold operands.
 * - For each token in `tokens`:
 *   - If it is not an operator (`+`, `-`, `*`, `/`), parse it with `std::stoi` and push onto `st`.
 *   - Otherwise, pop the top two operands `n1` (right operand) and `n2` (left operand).
 *   - Use `switch(tokens[i][0])` to compute `n2 <op> n1` and push the result `n3` onto `st`.
 * - Return `st.top()` as the final evaluated value.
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
        int n1, n2, n3 = 0;
        for(size_t i = 0; i < tokens.size(); i++) {
            if(tokens[i] != "+" && tokens[i] != "-" &&
               tokens[i] != "*" && tokens[i] != "/") {
                st.push(stoi(tokens[i]));
            }
            else {
                n1 = st.top();
                st.pop();
                n2 = st.top();
                st.pop();
                switch(tokens[i][0]) {
                    case '+': n3 = n2 + n1; break;
                    case '-': n3 = n2 - n1; break;
                    case '*': n3 = n2 * n1; break;
                    case '/': n3 = n2 / n1; break;
                }
                st.push(n3);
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
