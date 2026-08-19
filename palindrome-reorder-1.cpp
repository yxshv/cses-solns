#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {

    string text;
    
    map<char, int> num_of_char;
    
    cin >> text;

    int n = text.length();

    // map<char, bool> odd_chars;

    for (int i = 0; i < n; i++) {

        num_of_char[text[i]]++;
    }

    // int num_of_odds = odd_chars.size();

    // if ((n%2 == 0 && num_of_odds != 0) || (n%2 != 0 && num_of_odds != 1)) {
    //     cout << "NO SOLUTION\n";
    //     return 0;
    // }

    string output(n, ' ');

    int index = 0;

    if (n%2 != 0) {

        bool odd_char_exists = false;
        
        for (const auto& [c, v] : num_of_char) {
            if (v % 2 == 1) {
                if (odd_char_exists) {
                    cout << "NO SOLUTION\n";
                    return 0;
                } else {
                    output.replace(((n-v)/2), v, v, c);
                    odd_char_exists = true;
                }
            }
            output.replace(index, v/2, v/2, c);
            output.replace(n-index-v/2, v/2, v/2, c);

            index += v/2;

            // num_of_char[c] = 0;
            // was unnecessary 
        }
    }

    if (n%2 == 0) {
        for (const auto& [c, v] : num_of_char) {
            if (v % 2 == 1) {
                cout << "NO SOLUTION\n";
                return 0;
            }
            output.replace(index, v/2, v/2, c);
            output.replace(n-index-v/2, v/2, v/2, c);

            index += v/2;
            num_of_char[c] = 0;
        }
    }

    cout << output << "\n";

}