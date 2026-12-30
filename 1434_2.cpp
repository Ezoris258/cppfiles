#include <stdio.h>

int r, c;
int a[105][105],
    dp[105][105],
    dx[4] = {-1, 1, 0, 0},
    dy[4] = {0, 0, -1, 1};

int max(int a, int b)
{
    return a > b ? a : b;
}

int dfs(int x, int y)
{
    if (dp[x][y] != 0)
        return dp[x][y];

    dp[x][y] = 1;

    for (int i = 0; i < 4; i++)
    {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (nx < 1 || nx > r || ny < 1 || ny > c)
            continue;

        if (a[nx][ny] < a[x][y])
        {
            dp[x][y] = max(dp[x][y],
                           dfs(nx, ny) + 1);
        }
    }

    return dp[x][y];
}

int main()
{
    scanf("%d%d", &r, &c);

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int ans = 0;

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= c; j++)
        {
            ans = max(ans, dfs(i, j));
        }
    }

    printf("%d\n", ans);

    return 0;
}