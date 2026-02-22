#include<stdio.h>

//输入三角形3条边的长度值(均为正整数)，判断可以为直角三角形的3个边长。
//如果可以，则输出是，如果不能，则输出no。如果根本无法形成三角形，则输出 not a triangle。

int main(){

    int a,b,c,temp;
    scanf("%d %d %d",&a,&b,&c);
    if(a < b){
        temp = a;
        a = b;
        b = temp;
    }
    if(a < c){
        temp = a;
        a = c;
        c = temp;
    }
    if(b < c){
        temp = b;
        b = c;
        c = temp;
    }
    if(b + c < a){
        printf("not a triangle\n");
    }else if(c*c + b*b == a*a){
        printf("yes\n");
    }else{
        printf("no\n");
    }


    return 0;
}