#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<pair<int,int>> thrd(n);
        int mx = 0, my = 0;
        for (auto &p : thrd) {
            cin >> p.first >> p.second;
            mx = max(mx, p.first);
            my = max(my, p.second);
        }
        vector<vector<int>> f(mx + 1, vector<int>(my + 1, 0));
        for (auto &p : thrd) f[p.first][p.second]++;
        for (int x = 1; x <= mx; x++)
            for (int y = 1; y <= my; y++)
                f[x][y] += max(f[x - 1][y], f[x][y - 1]);
        int dntslv = f[mx][my];
        cout << dntslv << "\n";
    }
    return 0;
}