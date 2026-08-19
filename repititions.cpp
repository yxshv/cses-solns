#include <iostream>

using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string inputstring;

    cin >> inputstring;

    size_t l = inputstring.length();

    long int chainLength = 0;
    long int largestLength = 0;

    for (size_t i = 0; i < l; i++) {

        char currentIndex;
        char c = inputstring[i];

        if (i > 0) {
            currentIndex = inputstring[i-1];
        } else {
            currentIndex = inputstring[0];
        }

        if (c != currentIndex) {
            if (largestLength < chainLength) {
                largestLength = chainLength;
            }
            chainLength = 0;
        }

        chainLength++;
        currentIndex = c;

        if (largestLength >= chainLength+(l-1-i)) break;
    }

    if (largestLength < chainLength) largestLength = chainLength;

    cout << largestLength << "\n";

}