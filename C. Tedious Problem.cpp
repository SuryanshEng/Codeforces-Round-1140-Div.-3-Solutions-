#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        int N;
        ll X;
        cin >> N >> X;
        string S;
        ll PREV = 0;
        bool OK = true;
        for (int i = 0; i < N; i++) {
            ll A;
            cin >> A;
            if (!OK) continue;
            ll C[3] = {A, A + X, A * X};
            char CH[3] = {'-', '+', '*'};
            int B = -1;
            for (int k = 0; k < 3; k++)
                if (C[k] >= PREV && (B < 0 || C[k] < C[B])) B = k;
            if (B < 0) {
                OK = false;
                continue;
            }
            PREV = C[B];
            S += CH[B];
        }
        if (OK) cout << S << "\n";
        else cout << -1 << "\n";
    }
}