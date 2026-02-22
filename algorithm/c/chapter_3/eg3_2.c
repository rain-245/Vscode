#include<stdio.h>
#define ARRSIZE 1024

/*
开灯问题。有n盏灯，编号为1~n。第1个人把所有灯打开，第2个人按下所有编号为2的倍数的开关(这些灯将被关掉)，
第3个人按下所有编号为3的倍数的开关(其中关掉的灯将被打开，开着的灯将被关闭)，依此类推。一共有k个人，问最后有哪些灯开着?
输入n和k，输出开着的灯的编号。k<=n<=1000。

样例输入:
7 3
样例输出:
1 5 6 7
*/

int main(){
    
    int arr[ARRSIZE];
    for (int i = 0; i < ARRSIZE; i++) {
        arr[i] = 1;
    }
    
    int n,k;
    scanf("%d %d",&n,&k);
    for(int i = 2; i <= k;++i){
        //2 3 4 5 6
        for(int j = 1;j <= n;j++){
            if(j % i == 0){
                arr[j-1] = (arr[j-1] + 1) % 2;
            }
        }
    }

    for(int i = 0;i < n;i++){
        if(arr[i] == 1){
            printf("%d ",i+1);
        }
    }

    return 0;
}