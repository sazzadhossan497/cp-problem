#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> h(n);
    for (int i = 0; i < n; i++) cin >> h[i];

    vector<int> prefixMax(n), suffixMin(n);

    prefixMax[0] = h[0];
    for (int i = 1; i < n; i++)
        prefixMax[i] = max(prefixMax[i - 1], h[i]);

    suffixMin[n - 1] = h[n - 1];
    for (int i = n - 2; i >= 0; i--)
        suffixMin[i] = min(suffixMin[i + 1], h[i]);

    for (int i = 0; i < n - 1; i++) {
        if (h[i] > prefixMax[i - 1] && h[i] < suffixMin[i + 1]) {
            cout << i << endl; // or height h[i]
            return 0;
        }
    }

    cout << -1 << endl; // if no such person
}

