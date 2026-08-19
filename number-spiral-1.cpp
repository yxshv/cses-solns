#include <iostream>
#include <algorithm>

using namespace std;

long long at_position(long long x, long long y)
{
    long long i = max(x, y) - 1;

    if (i % 2 == 0)
    {
        return ((i * i) + x + (i + 1) - y);
    }
    else
    {
        return ((i * i) + y + (i + 1) - x);
    }
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;

    cin >> n;

    for (long long i = 1; i <= n; i++)
    {
        long long x;
        long long y;

        cin >> y;
        cin >> x;

        cout << at_position(x, y) << "\n";
    }
}