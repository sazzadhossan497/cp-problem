#include<bits/stdc++.h>
using namespace std;
#define endl "\n"

void solve()
{
     /*
    vector <int> v;


    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.pop_back();
    */
    /*
    vector<int>v(5);
    v.push_back(11);
    cout << v.size() << endl;
    for(int i=0;i<v.size();i++){
            v[i] = 10;
        cout << v[i] << " " ;
    }
    */

    /*
    vector<int>v(5,10);
   // v.assign(3,11);
   // v.resize(3);
   v.resize(6);
    cout << v.size() << endl;
    for(int i=0;i<v.size();i++){

        cout << v[i] << " " ;
    }
    */
     /*
    vector<int>v(5);

    vector<int>::iterator i;
    for(i=v.begin();i!= v.end();i++){
        cout << *i << " ";
    }
    */
    /*
    vector<int>v{1,2,3,4};
    for(auto x:v){    //int -->auto
        cout << x << " ";
    }
    */
    /*
    vector<int>v(4);
    for(auto &x:v){
       cin>>x;
    }
    for(auto x:v){
        cout << x << " ";
    }
    */
    vector<int>v{1,2,3,4};
    v.erase(v.begin() +2);
    for(auto x:v){
        cout << x << " ";
    }






}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
  solve();
  return 0;
}
