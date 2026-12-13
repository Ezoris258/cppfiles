#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1'000'000'007;
ll n;
struct matrix
{
    ll mat[2][2];
    matrix() { memset(mat, 0, sizeof(mat)); }
    matrix operator*(const matrix &b) const
    {
        matrix res;
        for (int i = 0; i < 2; i++)
        {
            for (int k = 0; k < 2; k++)
            {
                for (int j = 0; j < 2; j++)
                {
                    res.mat[i][j] =
                        (res.mat[i][j] + mat[i][k] * b.mat[k][j] % mod) % mod;
                }
            }
        }
        return res;
    }
};
matrix qpow(ll b)
{
    matrix res, a;
    res.mat[0][1] = res.mat[1][1] = res.mat[1][0] = 1;
    a.mat[0][0] = a.mat[1][1] = 1;
    while (b)
    {
        if (b & 1)
        {
            a = res * a;
        }
        res = res * res;
        b >>= 1;
    }
    return a;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    if (n == 1 || n == 2)   // !
    {
        cout << 1;
        return 0;
    }
    matrix f;
    f.mat[0][0] = f.mat[0][1] = 1;
    matrix ans = f * qpow(n - 2);

    cout << ans.mat[0][1];

    return 0;
}