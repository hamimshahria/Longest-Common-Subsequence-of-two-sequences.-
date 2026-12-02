#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int c[20][20];
int b[20][20];
int main()
{
    string X, Y, line;
    cout << "Enter X: ";
    getline(cin, line);
    for (char ch : line)
        if (isalpha(ch))
            X += ch;
    cout << "Enter Y: ";
    getline(cin, line);
    for (char ch : line)
        if (isalpha(ch))
            Y += ch;
    cout << endl;
    int m = X.length();
    int n = Y.length();
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (X[i - 1] == Y[j - 1]) {
                c[i][j] = c[i - 1][j - 1] + 1;
                b[i][j] = 1;
            }
            else if (c[i - 1][j] >= c[i][j - 1]) {
                c[i][j] = c[i - 1][j];
                b[i][j] = 2;
            }
            else {
                c[i][j] = c[i][j - 1];
                b[i][j] = 3;
            }
        }
    }
    cout << "Cost matrix:" << endl;
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++)
            cout << c[i][j] << " ";
        cout << endl;
    }
    cout << endl << "Direction matrix:" << endl;
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++)
            cout << b[i][j] << " ";
        cout << endl;
    }
    int s = c[m][n] - 1;
    string lcs(c[m][n], ' ');
    int i = m, j = n;
    while (s >= 0) {
        if (b[i][j] == 1) {
            lcs[s] = X[i - 1];
            i--;
            j--;
            s--;
        }
        else if (b[i][j] == 2)
            i--;
        else
            j--;
    }
    cout << endl << "LCS: " << lcs << endl;
    cout << "Length: " << c[m][n] << endl;
    return 0;
}
