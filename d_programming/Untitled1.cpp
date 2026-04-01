#include<bits/stdc++.h>
using namespace std;
char s[10000005];
int main(){
  cin >> s;
  int len = strlen(s);

  int fre[30];
  for(int i=0;i<30;i++){
    fre[i] = 0;
  }
  for(int i = 0;i<len;i++){
     int x = s[i] - 97;
     fre[x]++;
  }
  for(int i=0;i<26;i++){
        if(fre[i] !=0){
                 cout << char(i+97) << " : "<<  fre[i] << endl;

        }

  }

}
