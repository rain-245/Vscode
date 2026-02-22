#include<stdio.h>

int main(){

    double sum = 0,cur;
    int i = 0;

    do{
        cur = 1.0/(2*i+1);
        if(i % 2 == 0){
            sum += cur;
        }else{
            sum -= cur;
        }
        i++;
    }while (cur > 1e-6);
    printf("%lf\n",sum);

    return 0;
}