#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, m, s;
        scanf("%d %d %d", &n, &m, &s);
        vector<long long> h(n + 1);
        for (int i = 1; i <= n; i++) scanf("%lld", &h[i]);
        vector<vector<int>> g(n + 1);
        for (int i = 0; i < m; i++) {
            int u, v;
            scanf("%d %d", &u, &v);
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for (int i = 1; i <= n; i++)
            sort(g[i].begin(), g[i].end(), [&](int a, int b) { return h[a] < h[b]; });
        vector<int> d(n + 1, -1), ptr(n + 1, 0), q;
        q.reserve(n);
        d[s] = 0;
        q.push_back(s);
        for (size_t i = 0; i < q.size(); i++) {
            int u = q[i];
            for (int v : g[u]) {
                if (h[v] > h[u]) break;
                if (d[v] < 0) {
                    d[v] = d[u] + 1;
                    q.push_back(v);
                }
                long long lim = 2 * h[u] - h[v];
                int &p = ptr[v];
                while (p < (int)g[v].size() && h[g[v][p]] <= lim) {
                    int k = g[v][p++];
                    if (d[k] < 0) {
                        d[k] = d[u] + 1;
                        q.push_back(k);
                    }
                }
            }
        }
        for (int i = 1; i <= n; i++) printf("%d ", d[i]);
        puts("");
    }
}