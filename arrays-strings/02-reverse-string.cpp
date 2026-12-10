#include <iostream>
#include <vector>
#include <algorithm>
#include <cassert>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0, right = s.size() - 1;
        while (left < right) {
            swap(s[left++], s[right--]);
        }
    }
};

int main() {
    Solution sol;
    vector<char> s1 = {'h', 'e', 'l', 'l', 'o'};
    sol.reverseString(s1);
    assert((s1 == vector<char>{'o', 'l', 'l', 'e', 'h'}));

    vector<char> s2 = {'A'};
    sol.reverseString(s2);
    assert((s2 == vector<char>{'A'}));

    cout << "02-reverse-string passed all tests!" << endl;
    return 0;
}