#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long at_position(long long x, long long y) {
    long int i = max(x, y) - 1;

    if (i % 2 == 0) {
        return ((i*i) + x + (i+1) - y);
    } else {
        return ((i*i) + y + (i+1) - x);
    }
}

int main() {

    long int n;

    vector<long long> ans;

    cin >> n;

    for (long int i = 1; i <= n; i++) {
        long long x;
        long long y;

        cin >> y;
        cin >> x;

        ans.push_back(at_position(x, y));
    }
    
    for (long long i: ans) {
        cout << i << "\n";
    }

}