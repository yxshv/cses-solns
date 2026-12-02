#include <bits/stdc++.h>

using namespace std;

int main() {
  
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;
  int x = 0;

  cin >> n >> x;

  vector<array<int, 2>> ai = {};

  for (int i = 0; i < n; i++) {

    int a = 0;
    
    cin >> a;

    ai.push_back({a, i});

  }

  sort(ai.begin(), ai.end(), [](const array<int, 2>& lhs, const array<int, 2>& rhs) -> bool {
    return lhs[0] < rhs[0];
  });

  bool found = false;

  for (int i = 0; i < n-1; i++) {
    array<int, 2> a = ai[i];

    auto it = lower_bound(ai.begin()+i+1, ai.end(), x-a[0], [](const array<int, 2>& lhs, const int& t) -> bool {
      return lhs[0] < t;
    });

    if (it != ai.end()) {
      if ((*it)[0] + a[0] == x) {
        found = true;
        cout << min((*it)[1], a[1])+1 << " " << max((*it)[1], a[1])+1 << "\n";
        break;
      }
    }
  }

  if (!found) cout << "IMPOSSIBLE\n";

}
