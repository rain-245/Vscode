#include<stdio.h>

//一件衣服95元,若消费满300元,可打八五折。输入购买衣服件数,输出需要支付的金额(单位：元),保留两位小数

int main(){

    int count;
    scanf("%d",&count);

    double sum = count*95;
    if(sum < 300)
        printf("%.2lf\n",sum);
    else
        printf("%.2lf\n",sum*0.85);
    return 0;
}