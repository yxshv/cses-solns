#include <iostream>

unsigned long long power(int base, unsigned long long exp) {

    if (exp == 0) {
        return 1;
    }
    
    if (exp == 1) {
        return base;
    }

    return base*power(base, exp-1);

}

using namespace std;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;

    cin >> n;

    long long ans = 0;

    for (int i = 1; i >0 ;i++) {
    long long remainder = (n%(power(5, i)));

        if (remainder == n) break;

        long long to_add = (n-remainder)/(power(5, i));

        ans += to_add;
    }

    cout << ans << "\n";

}