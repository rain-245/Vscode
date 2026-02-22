#include<stdio.h>

//输入正整数n，输出1+2+3+...+n的值。提示:目标是解决问题，而不是编程练习。

int main(){
    int n;
    scanf("%d", &n);
    int sum = 0;
    for(int i = 1;i <= n;i++){
        sum += i;
    }
    printf("%d\n", sum);
    return 0;
}