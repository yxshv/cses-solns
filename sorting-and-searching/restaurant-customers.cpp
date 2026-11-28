#include <bits/stdc++.h>

using namespace std;

int main() {
  
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int n = 0;

  cin >> n;

  vector<int> ai = {};
  vector<int> bi = {};

  for (int i = 0; i < n; i++) {
    int a = 0;
    int b = 0;

    cin >> a >> b;

    ai.push_back(a);
    bi.push_back(b);
  }

  sort(ai.begin(), ai.end());
  sort(bi.begin(), bi.end());

  int c = 0;
  int m = 0;

  auto a = ai.begin();
  auto b = bi.begin();

  while (a != ai.end() && b != bi.end()) {
    if (*a < *b) {
      c++;
      a++;
    } else if (*a==*b) {
      a++;
      b++;
    } else {
      c--;
      b++;
    }
    m = max(m, c);
  }

  cout << m << "\n";

}
