#include<iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    int T, N, M, X, Y;
    for (cin >> T; T--;) {
        cin >> N >> M >> X >> Y;
        puts(N & M & 1 && X > 1 && X < N && Y > 1 && Y < M ? "Bob" : "Alice");
    }
}