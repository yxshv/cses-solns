//
//

#include <iostream>
#include <map>

using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;

    cin >> n;

    long long sum = n*(n+1)/2;

    for (int i = 1; i <= n-1; i++) {
        long long next_num = 0;
        cin >> next_num;
        
        sum -= next_num;
    }

    cout << sum << "\n";

}