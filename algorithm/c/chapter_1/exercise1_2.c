#include<stdio.h>

//输入华氏温度，输出对应的摄氏温度，结果保留三位小数。

int main(){

    int fahrenheit;
    scanf("%d", &fahrenheit);

    double celsius = (fahrenheit - 32) * 5 / 9.0;
    printf("%.3lf\n", celsius);

    return 0;
}