#include<stdio.h>
/*
例题3-2 WERTYU
把手放在键盘上时，稍不注意就会往右错一位。这样，输入Q会变成输入 W,输入J会变成输入K等
输入一个错位后敲出的字符串(所有字母均大写)，输出打字员本来想打出的句子。输入保证合法即一定是错位之后的字符串。
例如输入中不会出现大写字母A。

样例输入:
O S，GOMR YPFSU/

样例输出:
I AM FINE TODAY
*/

int main(){

    char key_board[] = "`12345678-=QWERTYUIOP[]\\ASDFGHJKL;'ZXCVBNM,./";
    int c , i;
    while((c = getchar()) != EOF){
        for(i =0;key_board[i] && (key_board[i] != c);i++);
        if(key_board[i]){
            putchar(key_board[i-1]);
        }else{
            putchar(c);
        }
    }

    return 0;
}