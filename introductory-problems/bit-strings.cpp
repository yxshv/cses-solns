#include <iostream>

using namespace std;

unsigned long long power(int base, unsigned long long exp) {

    if (exp == 0) {
        return 1;
    }
    
    if (exp == 1) {
        return base;
    }

    return base*power(base, exp-1);

}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unsigned long long n;

    cin >> n;

    int extra_then_30s = n % 30;
    int num_of_30s = (n - extra_then_30s)/30;

    constexpr unsigned long long _10_p_9_plus_7 = 1000000007;

    constexpr int remainder_of_2_p_30 = (1LL << 30)%(_10_p_9_plus_7);

    unsigned long long remainder = 1;

    for (int i = 1; i <= num_of_30s; i++) {
        remainder = (remainder*remainder_of_2_p_30)%(_10_p_9_plus_7);
    }

    remainder = (remainder*power(2,extra_then_30s))%(_10_p_9_plus_7);

    cout << remainder << "\n";

}