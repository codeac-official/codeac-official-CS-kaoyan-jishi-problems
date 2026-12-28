#include <bits/stdc++.h>
using namespace std;

bool isLeap(int y) {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int daysInMonth(int y, int m) {
    static const int d[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return (m == 2 && isLeap(y)) ? 29 : d[m];
}

// 计算从公元 1 年 1 月 1 日到 (y, m, d) 的累计天数（用于快速求两日期差值或星期几）
long long toDays(int y, int m, int d) {
    long long res = 0;
    for (int i = 1; i < y; ++i) res += isLeap(i) ? 366 : 365;
    for (int i = 1; i < m; ++i) res += daysInMonth(y, i);
    return res + d;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int y1, m1, d1, y2, m2, d2;
    if (cin >> y1 >> m1 >> d1 >> y2 >> m2 >> d2) {
        cout << llabs(toDays(y2, m2, d2) - toDays(y1, m1, d1)) << '\n';
    }
    return 0;
}
