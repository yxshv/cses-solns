#include <bits/stdc++.h>

using namespace std;


int main() {
  
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;

  cin >> n;


  int ans = 0;
  
  bool* exists = new bool[n];

  for (int i = 0; i < n; i++) {

    int x = 0;

    cin >> x;

    if (x == 1 || !exists[x-1]) {
      ans++;
    }

    exists[x] = true;
  }
  
  delete[] exists;

  cout << ans << "\n";


}
