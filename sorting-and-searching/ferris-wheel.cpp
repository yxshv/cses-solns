#include <bits/stdc++.h>

using namespace std;

int main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;
  int x = 0;

  cin >> n >> x;

  int ans = 0;

  deque<int> p_i = {};

  for (int i = 0; i < n; i++) {
    int p = 0;

    cin >> p;

    p_i.push_back(p);
  }

  sort(p_i.begin(), p_i.end());

  while (!p_i.empty()) {
    if (p_i.back() < x && p_i.size() != 1) {
      if (p_i.back() + p_i.front() <= x) {
        p_i.pop_front();
      }
    }

    ans++;
    p_i.pop_back();
  }

  cout << ans << "\n";

}
