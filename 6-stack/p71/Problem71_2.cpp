/**
 * @file Problem71_2.cpp
 * @brief LeetCode Problem 71: Simplify Path (Vector Stack Approach)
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
 * Algorithm: Vector as a Stack
 * - Split the path on '/' and ignore empty components and ".".
 * - For "..", remove the most recently stored directory when one exists.
 * - Store all other directory names in a vector.
 * - Append the remaining components in order, inserting one '/' before each component.
 * - Return "/" if there are no remaining directory components.
 *
 * Time Complexity:  O(N) - Each path character is processed a constant number of times.
 * Space Complexity: O(N) - The directory vector and result store path data.
 */

#include <iostream>
#include <sstream>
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
        vector<string> directories;
        stringstream pathStream(path);
        string directory;

        while (getline(pathStream, directory, '/')) {
            if (directory.empty() || directory == ".") {
                continue;
            }
            if (directory == "..") {
                if (!directories.empty()) {
                    directories.pop_back();
                }
            } else {
                directories.push_back(directory);
            }
        }

        string result;
        for (const string& directoryName : directories) {
            result += "/";
            result += directoryName;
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
