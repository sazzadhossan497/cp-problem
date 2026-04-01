#include <bits/stdc++.h>
using namespace std;
// recursive function
int fact(int n){
  // base case
  if(n==0) return 1;

  // function body
  int result = n * fact(n-1);
  return result;
 
}

int main(){
  int n;
  cin >> n;
  cout << fact(n) << endl;
}