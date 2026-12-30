#include <bits/stdc++.h>
using namespace std;
int w[9][9],
    row[9], col[9], grid[9],
    ones[512], lg2[512],
    base_s, cnt, ans = -1;
bool used[81];
struct node
{
    int x, y, g, w;
} blank[81];

int qw(int x, int y)
{
    return 10 - max(abs(x - 4), abs(y - 4));
}
int qg(int x, int y)
{
    return (x / 3) * 3 + y / 3;
}

void dfs(int step, int score)
{
    if (step == cnt)
    {
        ans = max(ans, score);
        return;
    }
    int bmask = 114514, bi = 1919810, minc = 10;
    for (int i = 0; i < cnt; i++)
    {
        if (used[i])
            continue;

        int mask = (row[blank[i].x] & col[blank[i].y] &
                    grid[blank[i].g]);
        if (!mask)
            return;

        int c = ones[mask];
        if (c < minc)
        {
            minc = c;
            bi = i;
            bmask = mask;
        }
    }

    used[bi] = 1;
    int x = blank[bi].x,
        y = blank[bi].y,
        g = blank[bi].g,
        w = blank[bi].w;
    for (int m = bmask; m; m -= m & -m)
    {
        int b = m & -m,
            v = lg2[b] + 1;
        row[x] ^= b;
        col[y] ^= b;
        grid[g] ^= b;
        dfs(step + 1, score + v * w);

        row[x] ^= b;
        col[y] ^= b;
        grid[g] ^= b;
    }
    used[bi] = 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for (int i = 0; i < 9; i++)
        row[i] = col[i] = grid[i] = (1 << 9) - 1;

    for (int i = 1; i < 512; i++)
        ones[i] = ones[i >> 1] + (i & 1);

    for (int i = 0; i < 9; i++)
        lg2[1 << i] = i;

    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            int val, g, w;
            cin >> val;
            g = qg(i, j);
            w = qw(i, j);
            if (val == 0)
            {
                blank[cnt++] = {i, j, g, w};
            }
            else
            {
                int bit = 1 << (val - 1);
                if (!(col[j] & row[i] & grid[g] & bit))
                {
                    cout << ans;
                    return 0;
                }
                row[i] ^= bit;
                col[j] ^= bit;
                grid[g] ^= bit;
                base_s += val * w;
            }
        }
    }

    dfs(0, base_s);

    cout << ans;

    return 0;
}