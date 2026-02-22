#include<stdio.h>

// 输入三个整数，输出它们的平均值，结果保留三位小数。

int main() {

    int a,b,c;
    double result;
    scanf("%d %d %d", &a, &b, &c);

    result = (double)(a + b + c) / 3;

    printf("%.3lf\n",result);
    return 0;
}