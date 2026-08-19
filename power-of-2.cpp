#include <iostream>
#include <bitset>

using namespace std;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unsigned long long n;

    cin >> n;

    bitset<64> bits(n);

    int num_of_ones = 0;

    for (int i = 0; i < 64; i++) {
        if (bits[i] == 1) {
            num_of_ones++;
        }

        if (num_of_ones >= 2) {
            cout << "NO\n";
            return 0;
        }
    }


    if (num_of_ones == 0) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";

}