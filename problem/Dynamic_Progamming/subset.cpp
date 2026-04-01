#include <bits/stdc++.h>
using namespace std;


int n,arr[15];
vector<int>currentsubset;


void gen(int ind){
  if(ind == n){
    for(auto a:currentsubset){
      cout << a << " ";
    }
    cout << endl;
    return;
  }

  //function body
   // don't take
   gen(ind+1);

   // take
   currentsubset.push_back(arr[ind]);
   gen(ind+1);
   // remove the element
   currentsubset.pop_back();

}

int main(){

  cin >> n;
  for(int i=0;i<n;i++) cin >>arr[i];
  gen(0);
}