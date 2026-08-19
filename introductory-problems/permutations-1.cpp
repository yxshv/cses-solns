#include <iostream>

using namespace std;

int main() {

    long long n;

    cin >> n;

    if (n < 4 && n > 1) {
        cout << "NO SOLUTION\n";
        
        return 0;
    }

    if (n % 2 == 0) {
        cout << n/2+1 << " ";
        for (long long i = 1; i < n/2; i++) {
            cout << i << " " << n+1-i << " ";
        }
        cout << n/2;
    } else {
        cout << (n+1)/2 << " ";
        for (long long i = 1; i < (n+1)/2; i++) {
            cout << i << " " << n+1-i << " ";
        }
    }

    cout << "\n";

    return 0;
}