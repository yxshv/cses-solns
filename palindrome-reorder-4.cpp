#include <iostream>
#include <string>
#include <sstream>

using namespace std;

ostringstream ss;

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string text;
    
    cin >> text;
    
    int n = text.length();
    
    int num_of_char[26] = {};

    for (int i = 0; i < n; i++)
    {
        num_of_char[text[i]-'A']++;
    }

    int index = 0;

    bool odd_char_exists = false;

    for (int i = 0; i < 26; i++)
    {
        char c = 'A'+i;
        int v = num_of_char[i];
        if (v == 0) continue;
        if (v % 2 == 1)
        {
            if (n % 2 != 0)
            {
                if (odd_char_exists)
                {
                    ss << "NO SOLUTION\n";
                    cout << ss.str();
                    return 0;
                }
                else
                {
                    text.replace(((n - v) / 2), v, v, c);
                    odd_char_exists = true;
                }
            }
            else
            {
                ss << "NO SOLUTION\n";
                cout << ss.str();
                return 0;
            }
        }
        text.replace(index, v / 2, v / 2, c);
        text.replace(n - index - v / 2, v / 2, v / 2, c);

        index += v / 2;
    }

    ss << text << "\n";

    cout << ss.str();

}