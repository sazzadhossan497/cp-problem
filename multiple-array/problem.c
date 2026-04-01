#include<stdio.h>

int main(){
     int t;
     scanf("%d",&t);
    while(t--){
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);

    for(int i=1;i<3;i++){
        if(i%2 !=0){
            b-=1;
            d-=1;
            if(b <= 0 || d<= 0){
                printf("Gellyfish\n");
                break;
            }

        }
        else{
            a-=1;
            c-=1;
            if(a<=0 || c<=0){
                printf("Flower\n");
                break;
            }

        }
    }


   }


}
