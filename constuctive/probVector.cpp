#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n,k;
    cin >> n >> k;
    vector<int> v(n);

    for(auto &x:v){
        cin >> x;
    }
    int x=0;

    for(int i=0;i<n;i++){
        if(v[i] >= v[k-1] && v[i] !=0){
            x++;
        }
    }
    cout << x << endl;

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;



}

