#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1000000007;
ll n, k;
struct matrix
{
    ll mat[105][105];
    matrix() { memset(mat, 0, sizeof(mat)); }
    matrix operator*(const matrix &b) const
    {
        matrix res;
        for (int i = 0; i < n; i++)
        {
            for (int k = 0; k < n; k++)
            {
                for (int j = 0; j < n; j++)
                {
                    res.mat[i][j] = (res.mat[i][j] + mat[i][k] * b.mat[k][j] % MOD) % MOD;
                }
            }
        }

        return res;
    }
};
matrix a, ans;

matrix qpow(matrix a, ll b)
{
    matrix res;

    for (int i = 0; i < n; i++)
    {
        res.mat[i][i] = 1;
    }
    while (b)
    {
        if (b & 1)
        {
            res = res * a;
        }
        a = a * a;
        b >>= 1;
    }

    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> k;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a.mat[i][j];
        }
    }
    ans = qpow(a, k);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << ans.mat[i][j] << ' ';
        }
        cout << '\n';
    }

    return 0;
}