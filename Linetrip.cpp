#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, x;
        cin >> n >> x;

        vector<int> ans(n);

        for (int i = 0; i < n; i++) {
            cin >> ans[i];
        }

        sort(ans.begin(), ans.end());

        int maxlit = 0;
        int prev = 0;

        for (int i = 0; i < n; i++) {
            maxlit = max(maxlit, ans[i] - prev);
            prev = ans[i];
        }

        maxlit = max(maxlit, 2 * (x - prev));

        cout << maxlit << '\n';
    }

    return 0;
}