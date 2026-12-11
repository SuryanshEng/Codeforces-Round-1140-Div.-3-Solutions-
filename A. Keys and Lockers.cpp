#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        int ANS = INT_MAX;
        for (int i = 0; i < N; i++) {
            int X;
            cin >> X;
            if (X % 3 != 2) ANS = min(ANS, X);
        }
        cout << (ANS == INT_MAX ? -1 : ANS) << "\n";
    }
}