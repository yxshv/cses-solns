#include <iostream>

using namespace std;

bool positions[8][8] = {};

bool rowsTaken[8] = {};
bool lDiagTaken[15] = {};
bool rDiagTaken[15] = {};

int n = 0;

int giveLDiag(int x, int y)
{
    return x - y + 1 + 6;
}

int giveRDiag(int x, int y)
{
    return 8 - x - y + 6;
}

void placeQueen(int m) {

    if (m == 8) {
        n++;
        return;
    }

    for (int i = 0; i < 8; i++) {
        if (positions[i][m]) continue;
        if (rowsTaken[i]) continue;
        if (lDiagTaken[giveLDiag(i, m)]) continue;
        if (rDiagTaken[giveRDiag(i, m)]) continue;

        positions[i][m] = true;
        rowsTaken[i] = true;
        lDiagTaken[giveLDiag(i, m)] = true;
        rDiagTaken[giveRDiag(i, m)] = true;

        placeQueen(m+1);

        positions[i][m] = false;
        rowsTaken[i] = false;
        lDiagTaken[giveLDiag(i, m)] = false;
        rDiagTaken[giveRDiag(i, m)] = false;
    }
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            if (cin.get() == '*')
            {
                positions[i][j] = true;
            }
        }
        cin.get();
    }

    placeQueen(0);

    cout << n << "\n";
}