#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

int n;
long long dp[1000005];

long long gen(int ind){
    if(ind == n) return 1;
    if(ind > n) return 0;

    if(dp[ind] != -1)
        return dp[ind];

    long long result = 0;
    for(int i = 1; i <= 6; i++){
        result = (result + gen(ind + i)) % MOD;
    }

    return dp[ind] = result;
}

int main(){
    cin >> n;
    for(int i=0;i<n+10;i++) dp[i] = -1;
    cout << gen(0) << endl;
}
