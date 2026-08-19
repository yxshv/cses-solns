#include <iostream>

using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;

    long long last_num;

    cin >> n;

    cin >> last_num;

    long long moves = 0;

    for (long long i = 1; i < n; i++) {
        long long input;

        cin >> input;

        if (last_num <= input) {
            last_num = input;
        } else {
            moves += last_num - input;
        }
    }

    cout << moves << "\n";
}