#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
            int x,y,k;
            cin >> x>>y >> k;


            if(x > y){
                cout<< x<< endl;
            }
            else if(x<y){
                if(x+k >= y){
                    cout <<  y << endl;
                }
                else{
                    x+=k;
                    y -=x;
                    x+=2*y;
                    cout << x << endl;
                }
            }


    }


}
