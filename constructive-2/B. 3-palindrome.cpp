#include<bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    int x = n/5, y = n%5;
    for(int j=0;j<x;j++){
      cout << 'a';
    }
    if(y){
      cout << 'a';
      y--;
    }
    for(int j=0;j<x;j++){
      cout << 'e';
    }
    if(y){
      cout << 'e';
      y--;
    }
    for(int j=0;j<x;j++){
      cout << 'i';
    }
    if(y){
      cout << 'i';
      y--;
    }
    for(int j=0;j<x;j++){
      cout << 'o';
    }
    if(y){
      cout << 'o';
      y--;
    }
    for(int j=0;j<x;j++){
      cout << 'u';
    }
    if(y){
      cout << 'u';
      y--;
    }
    cout << endl;

    }
    
  }
  
  
  
  



