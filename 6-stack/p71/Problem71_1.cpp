/**
 * @file Problem71_1.cpp
 * @brief LeetCode Problem 71: Simplify Path (Explicit Stack Approach)
 *
 * @note
 * - Documentation: Created using LLM / AI.
 * - Solution Origin: Human written logic.
 *
 * @details
 * Given an absolute path for a Unix-style file system, simplify it to its canonical path.
 * A canonical path starts with a single slash, uses one slash to separate directory names,
 * and does not end with a slash unless it is the root path.
 *
 * Algorithm: Directory Stack
 * - Split the path on '/' and ignore empty components and ".".
 * - For "..", pop a directory when one exists; this prevents moving above the root.
 * - Push every other component onto a stack.
 * - Pop the stack into a temporary vector, then append the components in reverse order
 *   to construct the canonical path.
 * - Return "/" if there are no remaining directory components.
 *
 * Time Complexity:  O(N) - Each path character is processed a constant number of times.
 * Space Complexity: O(N) - The stack, temporary vector, and result store path data.
 */

#include <iostream>
#include <sstream>
#include <stack>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    /**
     * @brief Simplifies an absolute Unix-style path.
     * @param path Input absolute path.
     * @return string Canonical path.
     */
    string simplifyPath(string path) {
        stack<string> directories;
        stringstream pathStream(path);
        string directory;

        while (getline(pathStream, directory, '/')) {
            if (directory.empty() || directory == ".") {
                continue;
            }
            if (directory == "..") {
                if (!directories.empty()) {
                    directories.pop();
                }
            } else {
                directories.push(directory);
            }
        }

        vector<string> reversedDirectories;
        while (!directories.empty()) {
            reversedDirectories.push_back(directories.top());
            directories.pop();
        }

        string result;
        for (auto it = reversedDirectories.rbegin(); it != reversedDirectories.rend(); ++it) {
            result += "/";
            result += *it;
        }
        return result.empty() ? "/" : result;
    }
};

int main() {
    Solution sol;

    const string path1 = "/home/";
    cout << "\"" << path1 << "\" -> \"" << sol.simplifyPath(path1)
         << "\" (Expected: \"/home\")" << endl;

    const string path2 = "/../";
    cout << "\"" << path2 << "\" -> \"" << sol.simplifyPath(path2)
         << "\" (Expected: \"/\")" << endl;

    const string path3 = "/home//foo/";
    cout << "\"" << path3 << "\" -> \"" << sol.simplifyPath(path3)
         << "\" (Expected: \"/home/foo\")" << endl;

    const string path4 = "/.../a/../b/c/../d/./";
    cout << "\"" << path4 << "\" -> \"" << sol.simplifyPath(path4)
         << "\" (Expected: \"/.../b/d\")" << endl;

    return 0;
}
