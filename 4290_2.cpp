#include <bits/stdc++.h>
using namespace std;
int m[256], s[5];
bool flag, ok[5][5][5], dp[255][255][5];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 1; i <= 4; i++)
    {
        cin >> s[i];
    }
    m['W'] = 1, m['I'] = 2, m['N'] = 3, m['G'] = 4;
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= s[i]; j++)
        {
            char x, y;
            cin >> x >> y;
            ok[m[x]][m[y]][i] = 1;
        }
    }
    string str;
    cin >> str;
    int n = str.length();
    for (int i = 1; i <= n; i++)
    {
        dp[i][i][m[str[i - 1]]] = 1;
    }

    for (int len = 2; len <= n; len++)
    {
        for (int i = 1; i + len - 1 <= n; i++)
        {
            int j = i + len - 1;
            for (int k = i; k < j; k++)
            {
                for (int x = 1; x <= 4; x++)
                {
                    for (int y = 1; y <= 4; y++)
                    {
                        for (int z = 1; z <= 4; z++)
                        {
                            if (dp[i][k][x] && dp[k + 1][j][y] && ok[x][y][z])
                                dp[i][j][z] = 1;
                        }
                    }
                }
            }
        }
    }

    if (dp[1][n][1])
        flag = 1, cout << 'W';
    if (dp[1][n][2])
        flag = 1, cout << 'I';
    if (dp[1][n][3])
        flag = 1, cout << 'N';
    if (dp[1][n][4])
        flag = 1, cout << 'G';
    if (!flag)
        cout << "The name is wrong!";

    return 0;
}