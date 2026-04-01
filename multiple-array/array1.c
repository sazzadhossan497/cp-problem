#include<stdio.h>

int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    char arr[n][m];
    int k=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            arr[i][j]=k;
            printf("%d ",arr[i][j]);
            k++;
        }
        printf("\n");
    }


}
