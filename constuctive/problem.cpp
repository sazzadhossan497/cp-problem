#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int a,b;
        cin >> a  >>b;
        int ans = 0;
        for(int i=1;i<=max(a,b);i++){
            if(a%i ==0 && b%i==0){
                ans = max(ans,i);
            }
        }
        cout << ans << endl;
    }


}
