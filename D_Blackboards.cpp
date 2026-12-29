#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin >> T;
    while (T--) {
        int num, M;
        cin >> num >> M;
        vector<ll> a(num), Sb(M);
        for (ll &x : a) cin >> x;
        for (ll &x : Sb) cin >> x;
        sort(rbegin(a), rend(a));
        sort(rbegin(Sb), rend(Sb));
        ll S = 0, msc = LLONG_MIN;
        for (int i = 0; i < min(num, M); i++) {
            S += 2 * (a[i] + Sb[i]);
            msc = max(msc, S - min(a[i], Sb[i]));
            if (i + 1 < num) msc = max(msc, S + a[i + 1]);
            if (i + 1 < M) msc = max(msc, S + Sb[i + 1]);
        }
        cout << msc << '\n';
    }
    return 0;
}