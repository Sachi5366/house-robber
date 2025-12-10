#include <bits/stdc++.h>
using namespace std;

int rob(vector<int>& a) {
    int n = a.size();
    if (n == 0) return 0;
    if (n == 1) return a[0];

    int prev2 = a[0];
    int prev1 = max(a[0], a[1]);

    for (int i = 2; i < n; i++) {
        int cur = max(prev1, prev2 + a[i]);
        prev2 = prev1;
        prev1 = cur;
    }
    return prev1;
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << rob(a) << "\n";
    return 0;
}
