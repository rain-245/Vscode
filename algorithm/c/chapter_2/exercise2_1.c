#include<stdio.h>

//输出100~999中的所有水仙花数。若3位数ABC满足ABC = A3+B3+C3,则ABC是水仙花数

int main(){

    int A,B,C;
    for(int i = 100;i < 1000; ++i){
        C = i%10;
        B = i / 10 % 10;
        A = i / 100;
        if(i == C*C*C+B*B*B+A*A*A)
            printf("%d\n",i);
    }
    return 0;
}