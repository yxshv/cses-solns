#include <iostream>
#include <sstream>

using namespace std;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 0;

    cin >> t;

    while (t--) {
        int n, a, b = 0;
        cin >> n;
        cin >> a;
        cin >> b;

        ostringstream movesOfA;
        ostringstream movesOfB;

        if (((a+b >= n) || (a*b == 0 && a+b != 0)) && !(n==2 && a==1 && b==1)) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

        if (a == 0 && b==0) {
            for (int i = 1; i <= n; i++) cout << i << " ";
            cout << "\n"; 
            for (int i = 1; i <= n; i++) cout << i << " "; 
            cout << "\n";
            continue;
        }

        for (int i = 1; i <= a-1; i++) {
            movesOfA << i+1 << " ";
            movesOfB << i << " ";
        }

        movesOfA << 1 << " ";
        movesOfB << a << " ";

        if (a != 1) {
            for (int i = 1; i <= b-1; i++) {
                movesOfA << a+i << " ";
                movesOfB << a+i+1 << " ";
            }
    
            movesOfA << a+b << " ";
            movesOfB << a+1 << " ";
    
            for (int i = a+b+1; i <= n; i++) {
                movesOfA << i << " ";
                movesOfB << i << " ";
            }
        } else if (n == 2 && a == 1) {
            movesOfA << "2";
            movesOfB << "2";
        } else {
            for (int i = 1; i <= b; i++) {
                movesOfA << a+i << " ";
                movesOfB << a+i+1 << " ";
            }
    
            movesOfA << a+b+1 << " ";
            movesOfB << a+1 << " ";
    
            for (int i = a+b+2; i <= n; i++) {
                movesOfA << i << " ";
                movesOfB << i << " ";
            }
        }


        cout << movesOfA.str() << "\n";
        cout << movesOfB.str() << "\n";
    }

}