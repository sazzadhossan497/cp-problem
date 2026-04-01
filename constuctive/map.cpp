#include<bits/stdc++.h>
using namespace std;

int main(){

    /* pair<string,int>s;
    s={"sazzad",16};
    cout << s.first << endl << s.second; */

    /* map  */
    map<char,int>mp;
    mp['A'] = 43;
    // cout << mp['A'] <<endl;

    map<int,string>mp2;
    mp2[16] = "sazzad";
    mp2[17] = "saimon";

    // cout << mp2[16] << endl;
    // cout << mp2[1] << endl;
    map<int,int>s;
    s[1] = 2;
    s[4] = 30;
    s[7] = 25;
    s[5] = 20;
    vector <int>v;
    for(pair<int,int>a:s){
       // cout << a.first << " "  <<  a.second << endl;
       v.push_back(a.second);
    }
    sort(v.begin(),v.end());
    for(int a:v){
       // cout << a << " ";
    }

   //cout << s[5] << endl;
   // using frequency

   int n;
   cin >> n;
   int arr[n];
   for(int i=0;i<n;i++){
    cin >> arr[i];

   }
   map<int,int>freq;
   for(int i=0;i<n;i++){
    freq[arr[i]]++;
   }
   for(auto x:freq){
    cout << x.first << " " << x.second << endl;
   }


}

