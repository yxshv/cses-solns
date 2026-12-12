#include <bits/stdc++.h>

using namespace std;

int main() {

  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;

  cin >> n;

  long long sum = 0;

  vector<int> pis = {};

  for (int i = 0; i < n; i++) {
    int p = 0;

    cin >> p;

    sum += p;

    pis.push_back(p);
  }

  sort(pis.begin(), pis.end());

  sum = sum/n;

  long long ans = 0;

  for (int i = 0; i < n/2; i++) {
    int a = pis[i];
    int b = pis[n-1-i];

    ans += b-a;
  }

  cout << ans << "\n";


}
