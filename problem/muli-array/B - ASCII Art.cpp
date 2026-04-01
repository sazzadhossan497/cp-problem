#include <bits/stdc++.h>
using namespace std;
void solve(){
  
}

int main(){
  int h,w;
  cin >> h>> w;
  int arr[h][w];
  for(int i=0;i<h;i++){
    for(int j=0;j<w;j++){
      cin >> arr[i][j];
    }
  }

  for(int i=0;i<h;i++){
    for(int j=0;j<w;j++){
      if(arr[i][j] == 0){
        cout << '.';
      }
      else{
        cout << char(arr[i][j]+65-1);
      }
    }
    cout << endl;
  }



}