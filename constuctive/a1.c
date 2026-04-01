#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
            int n;
            scanf("%d",&n);
            int str[n];
            for(int i=0;i<n;i++){
                scanf("%d",&str[i]);
            }
            int ans = 0;
            for(int i=1;i<=n;i++){
                int x = 0;
                for(int j=0;j<n;j++){
                    if(str[j] == i){
                       x++;
                    }
                }
               if(x !=0 && x%i ==0){
                 ans += x;
               }
            }
            printf("%d\n",ans);



    }

    }





