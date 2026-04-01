#include <bits/stdc++.h>
using namespace std;

 // time complexity O(logb)
int pow(int a,int b){
  //base case
  if(b == 0) return 1;
   // function  body
   int result;
  if(b%2 == 0){
    int temp = pow(a,b/2);
    result = temp * temp;
  }
  else{
      result = a*pow(a,b-1);

  }
  return result;

}

int main(){ 

  cout << pow(3,4) << endl;
   
}