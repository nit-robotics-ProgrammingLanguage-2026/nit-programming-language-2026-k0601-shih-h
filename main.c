#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    if (n < 0)
    {
        printf("NG");
    }
    else
    {
        long long sum = (long long)n * (n + 1) / 2;
        printf("%lld", sum);
    }

    return 0;
}