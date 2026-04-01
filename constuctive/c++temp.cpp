#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int>v(n);
    for(int &x :v){
        cin >> x;
    }

    int mx = max_element(v.begin(),v.end())- v.begin();
    cout << mx << " " << v[mx] << endl;
    // max  ------> min


}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;



}
