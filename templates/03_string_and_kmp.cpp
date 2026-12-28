#include <bits/stdc++.h>
using namespace std;

vector<int> kmpSearch(const string& text, const string& pat) {
    int n = (int)text.size(), m = (int)pat.size();
    vector<int> pi(m, 0), pos;
    for (int i = 1, j = 0; i < m; ++i) {
        while (j > 0 && pat[i] != pat[j]) j = pi[j - 1];
        if (pat[i] == pat[j]) ++j;
        pi[i] = j;
    }
    for (int i = 0, j = 0; i < n; ++i) {
        while (j > 0 && text[i] != pat[j]) j = pi[j - 1];
        if (text[i] == pat[j]) ++j;
        if (j == m) {
            pos.push_back(i - m + 1); // 0-indexed 起始下标
            j = pi[j - 1];
        }
    }
    return pos;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, p;
    if (cin >> s >> p) {
        auto ans = kmpSearch(s, p);
        for (size_t i = 0; i < ans.size(); ++i) {
            if (i) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }
    return 0;
}
