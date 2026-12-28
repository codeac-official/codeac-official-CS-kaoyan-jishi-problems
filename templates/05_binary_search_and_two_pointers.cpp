#include <bits/stdc++.h>
using namespace std;

// 寻找满足 check(mid) == true 的最小整数 x（在 [l, r] 范围内）
long long binarySearchMin(long long l, long long r, const function<bool(long long)>& check) {
    while (l < r) {
        long long mid = l + (r - l) / 2;
        if (check(mid)) r = mid;
        else l = mid + 1;
    }
    return l;
}

// 寻找满足 check(mid) == true 的最大整数 x（在 [l, r] 范围内）
long long binarySearchMax(long long l, long long r, const function<bool(long long)>& check) {
    while (l < r) {
        long long mid = l + (r - l + 1) / 2;
        if (check(mid)) l = mid;
        else r = mid - 1;
    }
    return l;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}
