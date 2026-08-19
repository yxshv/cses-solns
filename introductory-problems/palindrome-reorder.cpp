#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {

    string text;
    
    map<char, int> num_of_char;
    
    cin >> text;

    int n = text.length();

    map<char, bool> odd_chars;

    for (int i = 0; i < n; i++) {

        num_of_char[text[i]]++;

        if (num_of_char[text[i]] % 2 == 1) {
            odd_chars[text[i]] = true;
        } else {
            odd_chars.erase(text[i]);
        }

    }

    int num_of_odds = odd_chars.size();

    if ((n%2 == 0 && num_of_odds != 0) || (n%2 != 0 && num_of_odds != 1)) {
        cout << "NO SOLUTION\n";
        return 0;
    }

    string output(n, ' ');

    int index = 0;

    if (n%2 != 0) {

        char odd_char = odd_chars.begin()->first;

        output.replace(((n-num_of_char[odd_char])/2), num_of_char[odd_char], num_of_char[odd_char], odd_char);

        num_of_char[odd_char] = 0;

        for (const auto& [c, v] : num_of_char) {
            if (v == 0) continue;
            output.replace(index, v/2, v/2, c);
            output.replace(n-index-v/2, v/2, v/2, c);

            index += v/2;

            // num_of_char[c] = 0;
            // was unnecessary 
        }
    }

    if (n%2 == 0) {
        for (const auto& [c, v] : num_of_char) {
            if (v == 0) continue;
            output.replace(index, v/2, v/2, c);
            output.replace(n-index-v/2, v/2, v/2, c);

            index += v/2;
            num_of_char[c] = 0;
        }
    }

    cout << output << "\n";

}