#include <bits/stdc++.h>

using namespace std;

int main() {
  
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;
  int m = 0;
  int k = 0;

  int ans = 0;

  deque<int> a_i = {};
  deque<int> b_i = {};

  cin >> n >> m >> k;

  for (int i = 0; i < n; i++) {
    int a = 0;
    cin >> a;

    a_i.push_back(a);
  }

  for (int i = 0; i < m; i++) {
    int b = 0;
    cin >> b;

    b_i.push_back(b);
  }

  sort(a_i.begin(), a_i.end());
  sort(b_i.begin(), b_i.end());

  while (b_i.size() != 0 && a_i.size() != 0) {
    if (abs(a_i.front()-b_i.front()) <= k) {
      ans++;
      a_i.pop_front();
      b_i.pop_front();
    } else if (a_i.front()-b_i.front() > 0) {
      b_i.pop_front();
    } else {
      a_i.pop_front();
    }
  }

  cout << ans << "\n";

}
