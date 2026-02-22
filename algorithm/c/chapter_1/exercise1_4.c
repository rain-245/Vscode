#include<stdio.h>
#include<math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

//输入正整数n，输出n度的正弦，余弦值

int main(){

    double n;
    scanf("%lf",&n);
    printf("cos(x):%.3f sin(x):%.3f\n",cos(n*M_PI/180),sin(n*M_PI/180));
    return 0;
}