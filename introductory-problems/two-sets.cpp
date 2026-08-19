#include <iostream>

using namespace std;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;

    cin >> n;

    // In ∏(1 + x^i), we need a nonzero coefficient of x^(n(n+1)/4)
    if ((n*(n+1)) % 4 != 0) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";

    if (n % 4 == 0) {
        cout << n/2 << "\n";
        for (long long i = 1; i <= n/4; i++) {
            cout << i << " " << n+1-i << " ";
        }
        cout << "\n" << n/2 << "\n";
        for (long long i = n/4+1; i <= n/2; i++) {
            cout << i << " " << n+1-i << " ";
        }
        cout << "\n";
    } else if (n%4 == 3) {
        cout << (n-1)/2+1 << "\n";
        for (long long i = 1; i <= (n+1)/4; i++) {
            cout << i << " " << (n-1)+1-i << " ";
        }
        cout << "\n" << (n-1)/2 << "\n";
        for (long long i = (n+1)/4+1; i <= (n+1)/2-1; i++) {
            cout << i << " " << (n-1)+1-i << " ";
        }
        cout << n << "\n";
    }


}