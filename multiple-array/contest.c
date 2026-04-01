#include<stdio.h>
int main(){
   int n;
   scanf("%d",&n);
   int a[n];
   for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
   }
   printf("%d\n",a[0]);
   int b=1;
   while(b >= n ){
   for(int i=b;i<n;i++){
    printf("%d ",a[i]);
     if(a[i] == a[0]){
             b=i;
            break;
     }
   }
   printf("\n");
   }




}
