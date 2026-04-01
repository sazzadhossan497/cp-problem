/*
  swap,min,max,ceil,floor,round,reverse,
  sort,max_element,min_element,
  isupper,islower,toupper,tolower,isdigit,isspace
  strcat,strcmp,strcpy,srtlen,__gcd,lcm
*/

#include<bits/stdc++.h>
using namespace std;
int main(){
/* max---similar to min
   int x = 5,y=7,z=8,p=9;
   printf("%d\n",max(max(x,y),max(z,p)));
   printf("%d\n",max({x,y,z,p}));
*/

int x ,y;
cin >> x>>y;
swap(x,y);
printf("%d %d",x,y);
   return 0;
}
