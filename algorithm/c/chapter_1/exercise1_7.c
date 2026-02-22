#include<stdio.h>

//输入年份，判断是否为闰年。如果是，则输出 yes，否则输出 no。
//提示:简单地判断除以4的余数是不够的。
//能被4整除但不能被100整除的年份是闰年 或者能被400整除的年份同样是闰年。
int main(){

    int year;
    scanf("%d",&year);
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
        printf("yes\n");
    }else
        printf("no\n");
    return 0;
}