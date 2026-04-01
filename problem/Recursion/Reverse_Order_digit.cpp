#include <bits/stdc++.h>
using namespace std;
// recursive function
void func(int n){
  // base case
  if(n==0) return;
 
  // function body
  int last_digit = n%10;
  cout << last_digit << " ";
  n/=10;
  func(n);
 
}

int main(){
  
  int n;
  cin >> n;
  func(n);
  
}