#include <iostream>
#include <string>

using namespace std;

int num_of_chars[26];
string buffer;
int n;

void create_strings(int n) {
    if (n==0) {
        cout << buffer << "\n";
        return;
    }

    for (int i = 0; i < 26; i++) {
        if (num_of_chars[i] == 0) continue;
        buffer += i + 'a';
        num_of_chars[i]--;
        create_strings(n-1);
        buffer.pop_back();
        num_of_chars[i]++;
    }
}

int factorial(int n) {
    if (n==0) return 1;
    return factorial(n-1)*n;
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> buffer;
    n = buffer.length();

    for (auto& c: buffer) {
        num_of_chars[c-'a']++;
    }

    buffer = "";

    int total_soln = factorial(n);
    
    for (int i = 0; i < 26; i++) {
        total_soln /= factorial(num_of_chars[i]);
    }

    cout << total_soln << "\n";

    create_strings(n);

    return 0;

}