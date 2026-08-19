#include <iostream>
#include <string>
#include <sstream>

using namespace std;

ostringstream ss;

void bit_flip(string &bits, int index)
{

    if (index != 0)
    {
        bit_flip(bits, index - 1);
    }
    if (bits[index] == '0')
    {
        bits[index] = '1';
    }
    else
    {
        bits[index] = '0';
    }
    ss << bits << "\n";
    if (index != 0)
    {
        bit_flip(bits, index - 1);
    }

}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    cin >> n;

    string bits(n, '0');

    ss << bits << "\n";

    bit_flip(bits, n - 1);

    string word;

    cout << ss.str();

}