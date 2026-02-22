#include <stdio.h>

int main()
{
    int n, sum = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; ++i)
    {
        int fac = 1;
        for (int j = 1; j <= i; ++j)
        {
            fac *= j;
        }
        sum += fac;
    }
    printf("%d\n", sum % 1000000);
    return 0;
}