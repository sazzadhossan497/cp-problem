#include<bits/stdc++.h>
using namespace std;

int main(){
  int t;
  cin >> t;
  while(t--){
    int n;
    cin >> n;
    vector<int>v(n);
    for(auto &it:v){
      cin >> it;
    }
    
    auto max_it = *max_element(v.begin(),v.end());
    auto min_it = *min_element(v.begin(),v.end());
    if(min_it != 0){
      


     for(int i=0;i<n;i++){
      v[i] = v[i] - min_it;
     }
    }
    
    for(auto it:v){
      cout <<  it << " ";
    }
    cout <<  endl;
    

  }



}