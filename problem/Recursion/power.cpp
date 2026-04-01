#include <bits/stdc++.h>
using namespace std;

 // time complexity O(b)
int pow(int a,int b){
  //base case
  if(b == 0) return 1;
   // function  body
  int result = a*pow(a,b-1);
  return result;

}

int main(){ 

  cout << pow(3,4) << endl;
   
}