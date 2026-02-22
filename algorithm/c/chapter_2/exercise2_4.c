#include<stdio.h>

/*
习题 2-4 子序列的和(subsequence)
输入两个正整数n<m<1e6，输出1/(n*n) + 1/((n+1)*(n+1)) + ... 1/(m*m),保留5位小数。
输入包含多组数据，结束标记为n=m=0。提示:本题有陷阱。

样例输入:
2 4
65536 655360
0 0

样例输出:
Case 1: 0.42361
Case 2: 0.00001

*/

int main(){

    int n,m,case_num = 1;
    while(scanf("%d %d",&n,&m) != EOF){
        double sum = 0;
        if(n == m && n == 0 )
            break;
        for(int i = n;i <= m; ++i){
            sum += 1.0/((double)i*i);
        }

        printf("Case %d: %.5f\n",case_num++,sum);
    }

    return 0;
}