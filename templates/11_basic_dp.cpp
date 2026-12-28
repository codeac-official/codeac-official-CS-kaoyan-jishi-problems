#include <bits/stdc++.h>
using namespace std;

// O(n log n) 严格递增子序列长度
int lengthOfLIS(const vector<int>& a) {
    vector<int> tail;
    for (int x : a) {
        auto it = lower_bound(tail.begin(), tail.end(), x);
        if (it == tail.end()) tail.push_back(x);
        else *it = x;
    }
    return (int)tail.size();
}

// 01 背包（容量 V，物品重量 w 与价值 v）
long long knapsack01(int V, const vector<int>& w, const vector<long long>& v) {
    vector<long long> dp(V + 1, 0);
    for (size_t i = 0; i < w.size(); ++i) {
        for (int j = V; j >= w[i]; --j) {
            dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
        }
    }
    return dp[V];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}
