#include <bits/stdc++.h>
using namespace std;

struct SegmentTree {
    int n;
    vector<int> tree, lazy;

    SegmentTree(int size) {
        n = size;
        tree.assign(4*n, 0);
        lazy.assign(4*n, -1); 
    }

    void build(int idx, int start, int end) {
        if (start == end) {
            tree[idx] = 1; 
            return;
        }
        int mid = (start + end) / 2;
        build(2*idx, start, mid);
        build(2*idx+1, mid+1, end);
        tree[idx] = tree[2*idx] + tree[2*idx+1];
    }

    void apply(int idx, int start, int end, int val) {
        if (val == 1)
            tree[idx] = 0;
        else if (val == 2)
            tree[idx] = end - start + 1;
        lazy[idx] = val;
    }

    void push_down(int idx, int start, int end) {
        if (lazy[idx] == -1) return;
        int mid = (start + end) / 2;
        apply(2*idx, start, mid, lazy[idx]);
        apply(2*idx+1, mid+1, end, lazy[idx]);
        lazy[idx] = -1;
    }

    void update(int idx, int start, int end, int l, int r, int val) {
        if (r < start || l > end) return;
        if (l <= start && end <= r) {
            apply(idx, start, end, val);
            return;
        }
        push_down(idx, start, end);
        int mid = (start + end) / 2;
        update(2*idx, start, mid, l, r, val);
        update(2*idx+1, mid+1, end, l, r, val);
        tree[idx] = tree[2*idx] + tree[2*idx+1];
    }

    int query() {
        return tree[1]; 
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, D;
    cin >> N >> D;

    SegmentTree seg(N);
    seg.build(1, 1, N);

    for (int i = 0; i < D; i++) {
        int L, R, P;
        cin >> L >> R >> P;
        seg.update(1, 1, N, L, R, P);
        cout << seg.query() << " ";
    }
    cout << "\n";

    return 0;
}
