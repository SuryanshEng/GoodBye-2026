#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin >> T;
    while (T--) {
        int num, ans = 0, a[30];
        cin >> num;
        for (int i = 0; i < num; i++) {
            cin >> a[i];
            for (int l = 0, r = i - 1; l <= r;) {
                int s = a[l] + a[r];
                if (s == a[i]) { 
                    ans++; break; 
                }
                s < a[i] ? l++ : r--;
            }
        }
        cout << ans << '\n';
    }
}