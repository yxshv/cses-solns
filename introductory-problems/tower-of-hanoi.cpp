#include <iostream>

using namespace std;

void tower_of_hanoi(int n, int a, int b, int c)
{

    if (n == 1)
    {
        cout << a << " " << c << "\n";
    }
    else
    {
        tower_of_hanoi(n - 1, a, c, b);
        
        cout << a << " " << c << "\n";
        
        tower_of_hanoi(n - 1, b, a, c);

    }

}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    cout << ((1 << n) - 1) << "\n";

    tower_of_hanoi(n, 1, 2, 3);

}