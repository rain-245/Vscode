#include<stdio.h>
/*
习题2-3 倒三角形(triangle)
输入正整数n ≤ 20，输出一个n层的倒三角形。例如，n=5时输出如下
#########   9   5
 #######    7   4
  #####     5   3
   ###      3   2
    #       1   1
*/

int main(){

    int n;
    scanf("%d",&n);
    for(int i = n;i >= 1; --i){
        for(int k = 0;k < n-i; k++){
            printf(" ");
        }

        for(int j = 0;j < 2*i-1;j++){
            printf("#");
        }
        printf("\n");
    }

    return 0;
}