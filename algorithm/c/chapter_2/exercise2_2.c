#include<stdio.h>

/*
相传韩信才智过人，从不直接清点自己军队的人数，只要让士兵先后以三人一排、五人一
排、七人一排地变换队形，而他每次只掠一眼队伍的排尾就知道总人数了。输入包含多组数
据，每组数据包含3个非负整数a,b,c，表示每种队形排尾的人数 (a<3,b<5,c<7),输出总
人数的最小值(或报告无解)。已知总人数不小于10，不超过100。输入到文件结束为止。

样例输入:
2 1 6
2 1 3

样例输出:
Case 1: 41
Case 2: No answer
*/

int main(){

    int case_num = 1,ans;
    int a,b,c;
    while(scanf("%d %d %d",&a,&b,&c) != EOF){
        int flag = 0;
        for(int i = 10; i < 100;++i){
            if(i % 3 == a && i % 5 == b && i % 7 == c){
                ans = i;
                flag = 1;
                break;
            }
        }
        if(flag){
            printf("Case %d: %d\n",case_num,ans);
        }else{
            printf("Case %d: No Answer\n",case_num);
        }
        case_num++;
    }

    return 0;
}