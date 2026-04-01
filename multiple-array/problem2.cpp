#include<stdio.h>

int main(){
    int t;
     scanf("%d",&t);
     while(t--){
    int a[5];
       for(int i=1;i<5;i++){
        scanf("%d",&a[i]);
        }
        int x=999999999;
        int m=0;
        for(int i=1;i<5;i++){

               if(a[i] <= x){
                    x=a[i];
                    m=i;
               }
     }
     if(m %2 ==0){
        printf("Gellyfish\n");
     }
     else{
        printf("Flower\n");
     }



}
}
