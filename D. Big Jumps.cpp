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
        string S;
        cin >> N >> S;
        auto axis = [](char c) { return (c == 'L' || c == 'R') ? 0 : 1; };
        auto opp = [](char a, char b) {
            return (a == 'L' && b == 'R') || (a == 'R' && b == 'L') ||
                   (a == 'U' && b == 'D') || (a == 'D' && b == 'U');
        };
        ll trez = 0;
        int tp = 0;
        for (int i = 0; i < N; i++) {
            if (i == 0 || axis(S[i]) != axis(S[i - 1])) tp = i;
            if (i > 0 && opp(S[i - 1], S[i])) trez += i - tp;
        }
        cout << trez << "\n";
    }
}