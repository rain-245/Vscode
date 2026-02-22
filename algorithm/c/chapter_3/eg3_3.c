#include<stdio.h>
#define ARRSIZE 8
/*
蛇形填数。在nxn 方阵里填入 1,2,,nxn，要求填成蛇形。例如，n = 4 时方阵为:
10 11 12 1
9  16 13 2
8  15 14 3
7  6  5  4
上面的方阵中，多余的空格只是为了便于观察规律，不必严格输出。n≤8。
*/

int main(){
    int arr[8][8] = {0};
    int n;
    scanf("%d",&n);
    int x = 0,y = n - 1,count = 0;
    count = arr[x][y] = 1;
    while(count < n*n){
        while(x+1 < n && !arr[x+1][y]){
            arr[++x][y] = ++count;
        }

        while(y+1 > 1 && !arr[x][y-1]){
        arr[x][--y] = ++count;
        }

        while(x+1 > 1 && !arr[x-1][y]){
            arr[--x][y] = ++count;
        }

        while (y+1 < n && !arr[x][y+1]){
            arr[x][++y] = ++count;
        }
    }
    
    
    for(int i =0;i < n;i++){
        for(int j = 0; j < n;j++){
            printf("%-3d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}