#include <iostream>
#include <stack>

using namespace std;

int main() {

    long long n;

    stack<int> nums;

    cin >> n;

    long long moves = 0;

    for (long long i = 0; i < n; i++) {
        int input;

        cin >> input;

        if (i == 0) {
            nums.push(input);
            continue;
        }

        int moveToMake = nums.top() - input;

        if (moveToMake > 0) {
            moves += moveToMake;
            nums.push(nums.top());
        } else {
            nums.push(input);
        }
    }

    cout << moves << "\n";
}