#include<stdio.h>

int main(){
     int n,m;
    scanf("%d %d",&n,&m);
    char arr[n][m];
    char temp;
    scanf("%c",&temp);

    for(int i=0;i<n ; i++){
        for(int j=0;j<m;j++){
            scanf("%c",&arr[i][j]);
        }
        char temp;
       scanf("%c",&temp);
    }
     int total=0;
    for(int i=0;i<m ; i++){
        int sum =0;
        for(int j=0;j<n;j++){
          if(arr[i][j] == 'o'){
              sum++;
          }
        }
      if(sum == n){
      total++;

      }

    }
    printf("%d \n",total);
}


