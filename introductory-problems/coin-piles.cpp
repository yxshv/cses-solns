#include <iostream>

using namespace std;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    for (int i = 1; i <= n; i++) {
        long long a, b;

        cin >> a >> b;

        long long p = (2*a-b);
        long long q = (2*b-a);

        if (p%3 == 0 && p >= 0 && q >= 0) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

}