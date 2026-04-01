#include <bits/stdc++.h>
using namespace std;
int n;
int dp[50];
int gen(int ind){
  // bse case
  if(ind == n) return 1;
  if(ind > n) return 0;

  if(dp[ind] != -1){
    return dp[ind];
  }
 
  // function body
  // take 1
  int res1 = gen(ind+1);
   // take 2
   int res2 = gen(ind+2);

   int result = res1 + res2;
   dp[ind] = result;
   return result;

}


int main(){
  cin >> n;
  for(int i=0;i<45;i++) dp[i] = -1;
  cout << gen(0) << endl;
}