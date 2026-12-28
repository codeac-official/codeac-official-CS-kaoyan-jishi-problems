#include <bits/stdc++.h>
using namespace std;

struct Node {
    char val;
    Node *left = nullptr, *right = nullptr;
    explicit Node(char v) : val(v) {}
};

Node* build(const string& pre, int pl, int pr, const string& in, int il, int ir) {
    if (pl > pr) return nullptr;
    Node* root = new Node(pre[pl]);
    int k = il;
    while (k <= ir && in[k] != pre[pl]) ++k;
    int leftSize = k - il;
    root->left = build(pre, pl + 1, pl + leftSize, in, il, k - 1);
    root->right = build(pre, pl + leftSize + 1, pr, in, k + 1, ir);
    return root;
}

void postorder(Node* u) {
    if (!u) return;
    postorder(u->left);
    postorder(u->right);
    cout << u->val;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string pre, in;
    if (cin >> pre >> in) {
        Node* root = build(pre, 0, (int)pre.size() - 1, in, 0, (int)in.size() - 1);
        postorder(root);
        cout << '\n';
    }
    return 0;
}
