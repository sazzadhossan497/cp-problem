#include<bits/stdc++.h>
using namespace std;
/* void serial_Number(int a,int b){
    for(int i=a;i<=b;i++){
        cout << i << " ";
    }
    cout << "\n";

}
int sum(int a,int b){
    return a+b;

}
*/
int main(){
  // serial_Number(10,20);
  // cout << sum(20,10);

  // ARRAY
      /*    int n;
          cin >> n;
          int arr[n];
          for(int i=0;i<n;i++){
            cin >> arr[i];
          }
          //sum all element
          int sum = 0 ;
          for(int i=0;i<n;i++){
            sum += arr[i];
          }
          cout << sum << "\n";

          // sort array
          sort(arr,arr+n);

          for(int i=0;i<n;i++){
            cout << arr[i] << " ";
            if(i==n-1){
                cout << "\n";
            }
          } */
          // string

                  string name;
                  cin >> name;
                  for(int i=0;i<name.length();i++){
                    cout << name[i] << " ";
                  }
                  cout << "\n";

                  sort(name.begin(),name.end());
                  cout << name<< endl;
                  reverse(name.begin(),name.end());
                  cout << name;

   return 0;
}
