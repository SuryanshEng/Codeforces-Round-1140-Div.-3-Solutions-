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
        cin >> N;
        vector<int> POS(N + 1);
        for (int i = 1; i <= N; i++) {
            int P;
            cin >> P;
            POS[P] = i;
        }
        ll CUR = 1, ANS = 0;
        for (int v = N; v >= 1; v--) {
            ANS += llabs(POS[v] - CUR);
            CUR = POS[v];
        }
        cout << ANS << "\n";
    }
}