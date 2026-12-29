#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int num, K;
        cin >> num >> K;
        vector<int> a(num);
        for (int i = 0; i < num; i++) cin >> a[i];
        int ans = (1 << 20) - 1;   
        for (int bit = 19; bit >= 0; bit--) {
            int mask = ans - (1 << bit);   
            vector<int> v(num);
            for (int i = 0; i < num; i++) v[i] = a[i] | mask;
            sort(v.begin(), v.end());
            for (int i = 0; i + K - 1 < num; i++) {
                if (v[i] == v[i + K - 1]) {
                    ans = mask;   
                    break;
                }
            }
        }
        cout << ans << '\n';
    }
}