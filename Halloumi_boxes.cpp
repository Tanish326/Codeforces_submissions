#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (k >= 2) {
            cout << "YES\n";
        }
        else {
            bool sorted = is_sorted(a.begin(), a.end());
            cout << (sorted ? "YES\n" : "NO\n");
        }
    }

    return 0;
}