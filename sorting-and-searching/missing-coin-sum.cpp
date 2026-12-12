#include <bits/stdc++.h>

using namespace std;

int main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;

  cin >> n;

  vector<int> xi = {};

  for (int i = 0; i < n; i++) {
    int x = 0;

    cin >> x;

    xi.push_back(x);
  }

  sort(xi.begin(), xi.end());

  long long ans = 1;

  long long sum = 0;

  for (int i = 0; i < n; i++) {
    sum += xi[i];
    
    if (sum > ans) {
      ans += 1;

      break;
    }
  }

  cout << ans << "\n";

}
