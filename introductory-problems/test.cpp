#include <iostream>
#include <iterator>
#include <vector>
#include <algorithm>
#include <array>

using namespace std;

const int n = 4;
int c = 0;

vector<array<int, 2>> queenPosition = {};

bool canQueenBePlacedHere(int x, int y) {
  for (int i = 0; i < queenPosition.size(); i++) {
    int qX = queenPosition[i][0];
    int qY = queenPosition[i][1];

    if (qX == x || qY == y) return false;
    if (qX/qY == x/y) return false;
    if ((n+1-qX)/qY == (n+1-x)/y) return false;
  }

  return true;
}

void boardStatus() {
  cout << "------------" << "\n";
  for (int i = 0; i < queenPosition.size(); i++) {
    cout << queenPosition[i][0] << "," << queenPosition[i][1] << "\n";
  }
  cout << "------------" << "\n";
}

void search() {
  if (queenPosition.size() == n-1) boardStatus();
  if (queenPosition.size() == n) {
    cout << "placed" << "\n";
    c++;
  } else {
    for (int x = 1; x <= n; x++) {
      for (int y = 1; y <= n; y++) {
        if (canQueenBePlacedHere(x, y) == false) {
          cout << "(" << x << "," << y << ") \n";
          continue;
        }
        queenPosition.push_back({ x, y });
        search();
        queenPosition.pop_back();
      }
    }
  }
}

int main() {
  search();

  cout << c << "\n";
}