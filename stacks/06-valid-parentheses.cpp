#include <iostream>
#include <string>
#include <stack>
#include <cassert>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            } else {
                if (st.empty()) return false;
                if (c == ')' && st.top() != '(') return false;
                if (c == '}' && st.top() != '{') return false;
                if (c == ']' && st.top() != '[') return false;
                st.pop();
            }
        }
        return st.empty();
    }
};

int main() {
    Solution sol;
    // Test 1: Valid nested & sequential brackets
    assert(sol.isValid("()[]{}") == true);
    assert(sol.isValid("([{}])") == true);

    // Test 2: Invalid & edge cases
    assert(sol.isValid("(]") == false);
    assert(sol.isValid("]") == false);

    cout << "06-valid-parentheses passed all tests!" << endl;
    return 0;
}