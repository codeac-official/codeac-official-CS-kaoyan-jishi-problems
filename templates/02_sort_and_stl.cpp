#include <bits/stdc++.h>
using namespace std;

struct Student {
    string name;
    int score;
    int age;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<Student> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i].name >> a[i].score >> a[i].age;
    }

    // 分数降序 -> 年龄升序 -> 姓名字典序升序
    sort(a.begin(), a.end(), [](const Student& x, const Student& y) {
        if (x.score != y.score) return x.score > y.score;
        if (x.age != y.age) return x.age < y.age;
        return x.name < y.name;
    });

    for (const auto& s : a) {
        cout << s.name << ' ' << s.score << ' ' << s.age << '\n';
    }
    return 0;
}
