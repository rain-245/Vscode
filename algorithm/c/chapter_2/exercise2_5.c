#include<stdio.h>

/*
习题2-5分数化小数(decimal)
输入正整数a,b,c，输出a/b的小数形式，精确到小数点后c位。a,b<1e6,c<=100.
输入包含多组数据，结束标记为a=b=c=0。

样例输入:
1 6 4
0 0 0
样例输出:

Case 1: 0.1667
*/

int main(){

    int a,b,c,case_num = 1;
    while(scanf("%d %d %d",&a,&b,&c) == 3){
        if(a == 0 && b == 0 && c == 0){
            break;
        }
        double ans;
        ans = (double)a/b;
        printf("Case %d: %.cf",case_num++,ans);
    }

    return 0;
}