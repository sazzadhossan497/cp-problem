#include<bits/stdc++.h>
using namespace std;
// using dp the time complexity is 0(n)
int dp[25];
int fib(int n){
  //base case 
  if(n==0) return 0;
  if(n==1) return 1;
  // the value alreay calculate
  if(dp[n] != -1){
    return dp[n];
  }
  //function body
  int result  = fib(n-1) + fib(n-2);
  // push the value in the dp array
  dp[n] = result;
  return result;
}


int main() {
  for(int i=0;i<25;i++) dp[i] = -1;
  cout << fib(6) << endl;
}

// 0 1 1 2 3 5 