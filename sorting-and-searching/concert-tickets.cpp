#include <bits/stdc++.h>

using namespace std;

vector<int>::iterator binary_search(vector<int>::iterator begin, vector<int>::iterator end, const int& to_find) {

  int l = end-begin;

  if (l==0) {
    return begin-1;
  } else if (l==1) {
    if (*begin == -1) return begin-1;
    if (*begin <= to_find) {
      return begin;
    } else {
      return begin-1;
    }
  } else if (l==2) {
    if (begin[1] <= to_find && begin[1] != -1) {
      return begin+1;
    } else if (begin[0] <= to_find && begin[0] != -1) {
      return begin;
    } else {
      return begin-1;
    }
  } else {
    if (l%2==0) {
      // we divide into vectors of length l/2-1, l/2, with center element at l/2
      auto central = begin+l/2;

      if (*central != -1) {
        if (*central <= to_find) {
          return binary_search(central+1, end, to_find);
        } else {
          return binary_search(begin, central, to_find);
        }
      } else {
        auto shifted_central = begin+l/2;

        while (*shifted_central == -1 && shifted_central < end) {
          shifted_central++;
        }

        if (shifted_central == end) {
          return binary_search(begin, central, to_find);
        } else {
          if (*shifted_central <= to_find) {
            return binary_search(shifted_central+1, end, to_find);
          } else {
            return binary_search(begin, central, to_find);
          }
        }
      }
    } else {
      // we divide in (l-1)/2, (l-1)/2 length, with the center element at (l-1)/2
      auto central = begin+(l-1)/2;

      if (*central != -1) {
        if (*central <= to_find) {
          return binary_search(central+1, end, to_find);
        } else {
          return binary_search(begin, central, to_find);
        }
      } else {
        auto shifted_central = begin+(l-1)/2;

        while (*shifted_central == -1 && shifted_central < end) {
          shifted_central++;
        }

        if (shifted_central == end) {
          return binary_search(begin, central, to_find);
        } else {
          if (*shifted_central <= to_find) {
            return binary_search(shifted_central+1, end, to_find);
          } else {
            return binary_search(begin, central, to_find);
          }
        }
      }
    }
  }

}

int main() {
    
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;
  int m = 0;

  vector<int> hi = {};

  cin >> n >> m;

  for (int i = 0; i < n; i++) {

    int h = 0;

    cin >> h;

    hi.push_back(h);
  }

  sort(hi.begin(), hi.end());

  for (int i = 0; i < m; i++) {
    int t = 0;

    cin >> t;

    auto j = binary_search(hi.begin(), hi.end(), t);

    if (j == hi.begin()-1) {
      cout << "-1\n";
    } else {
      cout << *j << "\n";
      *j = -1;
    }
    
  }

}
