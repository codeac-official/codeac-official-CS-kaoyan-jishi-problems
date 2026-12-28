#include <bits/stdc++.h>
using namespace std;

// 最多不相交区间数：按右端点升序排序
int maxNonOverlappingIntervals(vector<pair<int, int>> segs) {
    sort(segs.begin(), segs.end(), [](auto& a, auto& b) {
        return a.second < b.second;
    });
    int cnt = 0, lastEnd = INT_MIN;
    for (auto [l, r] : segs) {
        if (l >= lastEnd) {
            ++cnt;
            lastEnd = r;
        }
    }
    return cnt;
}

// 拼出最大整数：关键比较器 a + b > b + a
string largestNumber(vector<string> nums) {
    sort(nums.begin(), nums.end(), [](const string& a, const string& b) {
        return a + b > b + a;
    });
    if (!nums.empty() && nums[0] == "0") return "0";
    string res;
    for (const auto& s : nums) res += s;
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}
