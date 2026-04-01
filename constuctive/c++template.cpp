#include<bits/stdc++.h>
using namespace std;
#define testcase int T;cin >> T; for(int tc=1;tc<=T;tc++)
#define endl "\n"
int solve()
{
    int n;
    cin >> n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int a;
        cin >>a;
        v.push_back(a);
    }
    for(int i=0;i<n-1;i++){
        if(i==0){
            int a = *min_element(v.begin()+i+1,v.end());
            if(v[i] < a ) return i+1;
        }
        else{
        int a = *min_element(v.begin()+i+1,v.end());
        int b = *max_element(v.begin(),v.begin()+i-1);
        if(v[i] < a && v[i] > b) return i+1;

        }
    }
    return -1;



}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
//testcase{
    // cout << "Case" << " " << tc << ": ";
    if(solve() == -1){
        cout << "Humanity is doomed!" <<endl;
    }
    else{
        cout << solve() << endl;;
    }
 // }
    return 0;



}
