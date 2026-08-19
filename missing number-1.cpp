#include <iostream>
#include <map>

using namespace std;

int main() {

    int n;
    map<int, bool> nums;

    int next_num = 0;

    cin >> n;

    for (int i = 1; i <= n-1; i++) {
        cin >> next_num;
        
        nums[next_num] = true;
    }

    for (int i = 1; i <= n; i++) {
        if (nums.count(i) == false) {
            cout << i << "\n";
            break;
        }
    }

}