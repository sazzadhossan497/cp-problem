#include <bits/stdc++.h>
using namespace std;
// recursive function
void func(int n){
  // base case
  if(n==0) return;
 
  // function body
  int last_digit = n%10;
  n/=10;
  func(n);
  cout << last_digit << " ";
 
}

int main(){
  
  int n;
  cin >> n;
  func(n);
  
}