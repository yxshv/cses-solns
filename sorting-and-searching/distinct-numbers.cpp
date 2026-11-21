#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;
  vector<int> x_i = {};

  int ans = 0;

  cin >> n;

  for (int i = 0; i < n; i++) {
    int x = 0;

    cin >> x;

    x_i.push_back(x);
  }

  sort(x_i.begin(), x_i.end());

  for (int i = 0; i < n; i++) {
    if (i == 0) ans++;
    else {
      ans += (x_i[i] != x_i[i-1]) ? 1 : 0;
    }
  }

  cout << ans << "\n";

}
