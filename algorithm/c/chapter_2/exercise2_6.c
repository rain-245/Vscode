#include<stdio.h>

/*
习题2-6排列(permutation)
用1,2,3...9组成3个三位数 abc，def和ghi，每个数字恰好使用一次，要求abc:def:ghi = 1:2:3。
按照“abc def ghi”的格式输出所有解，每行一个解。提示:不必太动脑筋。
*/

int check(int abc,int def,int ghi){
    int a=0, b=0, c=0, d=0, e=0, f=0, g=0, h=0, i=0;
    a = abc/100;b = (abc-a*100)/10;c = (abc-b*10-a*100);
    d = def/100;e = (def-d*100)/10;f = (def-e*10-d*100);
    g = ghi/100;h = (ghi-g*100)/10;i = (ghi-h*10-g*100);
    int arr[]={a, b, c, d, e, f, g, h, i};
    for (int k= 1;k<= 9;k++)
    {
        int bool = 0;
        for(int j = 0; j < 9;j++){
            if(arr[j] == k){
                bool = 1;
                break; 
            }
        }
        if(bool == 0){
            return 0;
        }
    }
    return 1;
}



int main(){
    int abc,def,ghi;
    for(int i = 123;i <330;i++){
        abc = i; def=2*i ; ghi = 3*i;
        int flag = 1;
        flag = check(abc,def,ghi);
        if(flag){
            printf("%d %d %d\n",abc,def,ghi);
        }
    }
    return 0;
}