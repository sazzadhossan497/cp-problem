#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        for(int &x : a) cin >> x;

        int mx = 0;
        int ans = 0;

        for(int i = 0; i < n; i++){
            if(a[i] >= mx){
                ans++;
                mx = a[i];
            }
        }

        cout << ans << endl;
    }
}