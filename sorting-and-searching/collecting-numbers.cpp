#include <bits/stdc++.h>

using namespace std;

struct Node {
  int value = 0;
  Node* left = nullptr;
  Node* right = nullptr;
};

Node* findParentNode(Node* treenode, const int& x) {
  if (treenode->value < x) {
    if (treenode->right == nullptr) {
      return treenode;
    } else if (treenode->right->value > x) {
      return treenode;
    } else {
      return findParentNode(treenode->right, x);
    }
  } else {
    if (treenode->left == nullptr) {
      return treenode;
    } else {
      return findParentNode(treenode->left, x);
    }
  }
}

int countAllNodes(Node* parentnode) {
  
  int ans = 1 + (parentnode->left != nullptr ? countAllNodes(parentnode->left) : 0) + (parentnode->right != nullptr ? countAllNodes(parentnode->right) : 0);

  delete parentnode;

  return ans;
  
}

int main() {
  
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n = 0;

  cin >> n;

  Node* treenode = nullptr;

  int ans = 0;

  int largest = n;

  Node* largest_yet = nullptr;
  Node* smallest_yet = nullptr;

  for (int i = 0; i < n; i++) {

    int x = 0;

    cin >> x;

    if (x == largest) {
      ans++;
      largest--;
      continue;
    }

    if (treenode == nullptr) {
      treenode = new Node{x};

      largest_yet = treenode;
      smallest_yet = treenode;
    } else {
      Node* parentNode = (largest_yet->value < x) ? largest_yet : (smallest_yet->value > x ? smallest_yet : findParentNode(treenode, x));

      if (parentNode->value > x) {
        parentNode->left = new Node{x};
        if (smallest_yet->value > x) {
          smallest_yet = parentNode->left;
        }
        ans++;
      } else if (parentNode->value == x-1) {
        parentNode->value = x;
      } else {
        parentNode->right = new Node{x, nullptr, parentNode->right};
        if (largest_yet->value < x) {
          largest_yet = parentNode->right;
        }
        ans++;
      }

    }
  }


  cout << ans << "\n";


}
