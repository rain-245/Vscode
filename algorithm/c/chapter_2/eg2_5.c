#include<stdio.h>
#define INF 10000000

int main(){

    int max = -INF,min = INF,sum = 0,count = 0,x;
    while(scanf("%d",&x) != EOF){
        sum += x;
        if(x > max){
            max = x;
        }
        if(x < min){
            min = x;
        }
        count ++;
    }
    printf("%d %d %.3lf\n",max,min,(double)sum/count);
    return 0;
}   