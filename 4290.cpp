#include <bits/stdc++.h>
using namespace std;

int W, I, N, G, l, m[256], s[5], dp[250][250][5], n;
bool ok[5][5][5], flag;
string str;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    m['W'] = 1, m['I'] = 2, m['N'] = 3, m['G'] = 4;
    for (int i = 1; i <= 4; i++)
        cin >> s[i];
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= s[i]; j++)
        {
            char x, y;
            cin >> x >> y;
            ok[m[x]][m[y]][i] = 1;
        }
    }

    cin >> str;
    n = str.length();
    for (int i = 1; i <= n; i++)
    {
        dp[i][i][m[s[i - 1]]] = 1;
    }

    for (int dist = 1; dist < n; dist++)
    {
        for (int i = 1; i + dist <= n; i++)
        {
            int j = i + dist;
            for (int x = 1; x <= 4; x++)
            {
                for (int y = 1; y <= 4; y++)
                {
                    for (int z = 1; z <= 4; z++)
                    {
                        dp[i][j][dist] =
                            (dp[i][dist][x] && dp[dist + 1][j][y] && ok[x][y][dist]);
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