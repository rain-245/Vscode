#include<stdio.h>
#include<string.h>

/*
竖式问题。
找出所有形如abc*de(三位数乘以两位数)的算式，使得在完整的竖式中所有数字都属于一个特定的数字集合。
输入数字集合(相邻数字之间没有空格)，输出所有竖式。每个竖式前应有编号，之后应有一个空行。最后输出解的总数。
具体格式见样例输出(为了便于观察，竖式中的空格改用小数点显示，但所写程序中应该输出空格，而非小数点)。

样例输入:
2357
样例输出:
<1>
..775
X..33
-----
.2325
2325.
-----
25575

The number of solutions = 1
*/

int main(){
    char s[20],buff[99];
    int sol = 0;
    scanf("%s",s);
    for(int abc = 100;abc < 1000;abc++){
        for(int de = 10;de < 100;de++){
            int flag = 1;
            sprintf(buff,"%d%d%d%d%d",abc,de,abc*(de%10),abc*(de/10),abc*de);
            for(int i = 0;i < strlen(buff);i++){
                if(strchr(s,buff[i]) == NULL){
                    flag = 0;
                    break;
                }
            }
            if(flag){
                printf("<%d>\n",++sol);
                printf("%5d\nX%4d\n-----\n%5d\n%4d\n-----\n%5d\n",abc,de,abc*(de%10),abc*(de/10),abc*de);
            }
            
        }
    }

    printf("The number of solutions = %d\n",sol);
}