#include <bits/stdc++.h>
using namespace std;


int main(){

        int n,m;
        cin >> n >> m;
        int arr[n],arr1[m];
        for(int i=0;i<n;i++){
          cin >> arr[i];
        }
        for(int i=0;i<m;i++){
          cin >> arr1[i];
        }
        int ans = 0;
        for(int i=0;i<m;i++){
          ans += arr[arr1[i]-1];
        }
        cout << ans << endl;

}