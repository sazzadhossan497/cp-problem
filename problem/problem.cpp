#include <bits/stdc++.h>
using namespace std;


int main(){
  int t;
  cin >> t;
  while(t--){
   int n;
   cin >> n;
   vector<int>v(n);
   for(auto &i:v){
      cin >> i;
   }
   if(n==1){
      cout << v[0]<< endl;
   }
   else{
      for(int i=0;i<v.size()-2 ;i++){
      if( v[i] <= v[i+1]){
        v.erase(v.begin() + i);
        break;
     }
   }
     for(int i=0;i<v.size() ;i++){
      if( v[i] <= v[i+1]){
        v.erase(v.begin() + i);
     }
   }

   }
   
   cout << v.size() << endl;
   

  }

   

}