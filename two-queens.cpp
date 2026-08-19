#include <iostream>

using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    long long n;

    cin >> n;

    cout << (n*n)*(n*n-1)/2 - (n*n)*(n-1) - (n-1)*n*(2*n-1)/3;

    cout << "\n";

}