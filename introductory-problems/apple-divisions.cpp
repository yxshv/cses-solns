#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n;
vector<long long> apples;

long long smallest = -1;
long long buffer = 0;

void permutate_possibiliy(int index) {
    if (index == n) {
        if (smallest == -1) {
            smallest = abs(buffer);
        } else {
            smallest = min(smallest, abs(buffer));
        }
        return;
    }

    if (smallest == 0) return;

    buffer += apples[index];
    permutate_possibiliy(index+1);

    if (index == 0) {
        return;
    }

    buffer -= 2*apples[index];
    permutate_possibiliy(index+1);

    buffer += apples[index];
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    for (int i = 1; i <= n; i++) {
        long long apple;
        cin >> apple;

        apples.push_back(apple);
    }

    permutate_possibiliy(0);

    cout << smallest << "\n";

    return 0;

}