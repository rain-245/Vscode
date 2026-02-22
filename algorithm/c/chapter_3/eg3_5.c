#include<stdio.h>

/*
例题3-1 TeX中的引号(Tex Quotes,UVa272)
在TeX中，左双引号是“,石双引号是“。输入一篇包含双引号的文章，你的任务是把它转换成TeX的格式。

样例输入:
"To be or not tobe," quoth the Bard,"that
is the question"

样例输出:
”To be or not to be,“ quoth the Bard,”that
is the question“
*/

int main(){

    int c,flag = 1;
    while((c = getchar()) != EOF){
        if(c == '"'){
            printf("%s",flag ? "”" : "“");
            flag = !flag;
        }else{
            printf("%c",c);
        }
    }

    return 0;
}