#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const ull MOD = 1000000007ULL;
const int MX = 5000001;
static int phi[MX];
static int pr[400000];
static bool comp[MX];

int main() {
    int cnt = 0;
    phi[1] = 1;
    for (int i = 2; i < MX; i++) {
        if (!comp[i]) { pr[cnt++] = i; phi[i] = i - 1; }
        for (int j = 0; j < cnt && (long long)i * pr[j] < MX; j++) {
            int x = i * pr[j];
            comp[x] = true;
            if (i % pr[j] == 0) { phi[x] = phi[i] * pr[j]; break; }
            phi[x] = phi[i] * (pr[j] - 1);
        }
    }
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        ull ihv = 0;
        for (int N = 1; N <= n; N++) {
            ull q = n / N;
            ull c = (q + 1) / 2;
            ull a = q * q % MOD * q % MOD;
            ull b = c * c % MOD * c % MOD;
            ull h = (N & 1) ? phi[N] : 2ULL * phi[N];
            ihv = (ihv + phi[N] * a + h % MOD * b) % MOD;
        }
        ull ctd = ihv;
        printf("%llu\n", ctd);
    }
}