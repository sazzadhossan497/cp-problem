#include<stdio.h>
int main(){
    int n,k;
    scanf("%d%d",&n,&k);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int x = a[k-1];

    int y=0;

        for(int i=0;i<n;i++){
            if(a[i] >= x && a[i] !=0){
                y++;
            }
        }

    printf("%d\n",y);

}
