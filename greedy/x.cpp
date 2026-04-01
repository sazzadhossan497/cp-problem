#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll lcm(ll a, ll b){
    return a / __gcd(a,b) * b;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        ll a,b,c,m;
        cin >> a >> b >> c >> m;

        ll A = m/a;
        ll B = m/b;
        ll C = m/c;

        ll ab = m/lcm(a,b);
        ll ac = m/lcm(a,c);
        ll bc = m/lcm(b,c);

        ll abc = m/lcm(lcm(a,b),c);

        ll onlyA = A - ab - ac + abc;
        ll onlyB = B - ab - bc + abc;
        ll onlyC = C - ac - bc + abc;

        ll Alice = onlyA*6 + (ab-abc)*3 + (ac-abc)*3 + abc*2;
        ll Bob   = onlyB*6 + (ab-abc)*3 + (bc-abc)*3 + abc*2;
        ll Carol = onlyC*6 + (ac-abc)*3 + (bc-abc)*3 + abc*2;

        cout << Alice << " " << Bob << " " << Carol << "\n";
    }
}