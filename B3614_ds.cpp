#include <cstdio>

typedef unsigned long long ull;

const int MAXN = 1000005;
ull st[MAXN];

int main()
{
    int T, n;
    // 读入组数
    if (scanf("%d", &T) != 1)
        return 0;

    while (T--)
    {
        scanf("%d", &n);
        int tl = 0; // 栈顶指针，每组数据开始前清空

        char op[10]; // 用字符数组存命令，比 string 快得多

        for (int i = 0; i < n; ++i)
        {
            scanf("%s", op); // 读入操作命令

            if (op[0] == 'p' && op[1] == 'u') // push
            {
                ull x;
                scanf("%llu", &x); // 必须用 %llu 读入无符号长整型
                st[++tl] = x;
            }
            else if (op[0] == 'p' && op[1] == 'o') // pop
            {
                if (tl == 0)
                    printf("Empty\n");
                else
                    --tl;
            }
            else if (op[0] == 'q') // query
            {
                if (tl == 0)
                    printf("Anguei!\n");
                else
                    printf("%llu\n", st[tl]);
            }
            else if (op[0] == 's') // size
            {
                printf("%d\n", tl);
            }
        }
    }
    return 0;
}