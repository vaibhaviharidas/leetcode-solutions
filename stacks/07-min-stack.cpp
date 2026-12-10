#include <iostream>
#include <stack>
#include <cassert>
using namespace std;

class MinStack {
private:
    stack<int> mainSt;
    stack<int> minSt;
public:
    MinStack() {}

    void push(int val) {
        mainSt.push(val);
        if (minSt.empty() || val <= minSt.top()) {
            minSt.push(val);
        }
    }

    void pop() {
        if (mainSt.top() == minSt.top()) {
            minSt.pop();
        }
        mainSt.pop();
    }

    int top() {
        return mainSt.top();
    }

    int getMin() {
        return minSt.top();
    }
};

int main() {
    MinStack ms;
    ms.push(-2);
    ms.push(0);
    ms.push(-3);
    assert(ms.getMin() == -3);
    ms.pop();
    assert(ms.top() == 0);
    assert(ms.getMin() == -2);

    cout << "07-min-stack passed all tests!" << endl;
    return 0;
}