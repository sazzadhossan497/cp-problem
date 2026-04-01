#include <bits/stdc++.h>
using namespace std;
// time complexity 0(2^n)
// recursive function
int fib(int n){
  // base case
  if(n==0) return 0;
  if(n==1) return 1;

  // function body
  int result = fib(n-1) + fib(n-2);
  return result;
 
}

int main(){
  int t;
  cin >> t;
  while(t--){
  int n;
  cin >> n;
  cout << fib(n) << endl;

  }
  
}