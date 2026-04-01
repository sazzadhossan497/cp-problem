#include<stdio.h>
#include<string.h>
int main(){
    int n;
    scanf("%d",&n);
    char a[n+1];
    scanf("%s",a);

   int y=0,z=0;
    for(int i=0;i < n;i++){
        int x = (a[i]-65)+1;
        y += x;
        if(y > n){
                for(int j=0;j<n;j++){
                        int q=0;
                    if(a[i] ==a[i+1]){
                      int w = (a[i]-65)+1;
                      q += w;
                    }
                }
             z++;
        }

    }

}

