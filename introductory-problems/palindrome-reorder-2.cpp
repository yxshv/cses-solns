#include <iostream>
#include <map>
#include <string>

using namespace std;

int main()
{

    string text;
    map<char, int> num_of_char;

    cin >> text;

    int n = text.length();

    for (int i = 0; i < n; i++)
    {
        num_of_char[text[i]]++;
    }

    int index = 0;

    bool odd_char_exists = false;

    for (const auto &[c, v] : num_of_char)
    {
        if (v % 2 == 1)
        {
            if (n % 2 != 0)
            {
                if (odd_char_exists)
                {
                    cout << "NO SOLUTION\n";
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
                cout << "NO SOLUTION\n";
                return 0;
            }
        }
        text.replace(index, v / 2, v / 2, c);
        text.replace(n - index - v / 2, v / 2, v / 2, c);

        index += v / 2;
    }

    cout << text << "\n";
}