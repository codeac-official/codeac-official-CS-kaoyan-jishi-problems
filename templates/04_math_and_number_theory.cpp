#include <bits/stdc++.h>
using namespace std;

// 欧拉线性筛：O(n) 求出 [2, n] 内所有素数
vector<int> linearSieve(int n) {
    vector<bool> isComp(n + 1, false);
    vector<int> primes;
    for (int i = 2; i <= n; ++i) {
        if (!isComp[i]) primes.push_back(i);
        for (int p : primes) {
            if (1LL * i * p > n) break;
            isComp[i * p] = true;
            if (i % p == 0) break;
        }
    }
    return primes;
}

// 快速幂：(a^b) % mod，O(log b)
long long qpow(long long a, long long b, long long mod) {
    long long res = 1 % mod;
    a %= mod;
    while (b > 0) {
        if (b & 1) res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, b, mod;
    if (cin >> a >> b >> mod) {
        cout << qpow(a, b, mod) << '\n';
    }
    return 0;
}
