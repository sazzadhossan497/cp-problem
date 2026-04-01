#include<bits/stdc++.h>
using namespace std;

#define pii pair<int,int>


bool cmp(pii a,pii b){
    if(a.first == b.first) return a.second < b.second;
    return a.first > b.first;
}

int main(){

    vector<pii>v;

    int n;
    cin >> n;

    for(int i=0;i<n;i++){
        int a,b;
        cin >> a >>b;

        v.push_back({a,b});
    }
    sort(v.begin(),v.end(),cmp);

    for(auto x:v){
        cout << x.first << " " << x.second << endl;
    }
    /*
    5
    1 2
    2 3
    2 4
    3 3
    5 5
    */



}
