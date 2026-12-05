// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



struct FenwickTreeOneBasedIndexing {
    vector<int> bit;  // binary indexed tree
    int n;

    FenwickTreeOneBasedIndexing(int N) {
        this->n = N + 1;
        bit.assign(N + 1, 0);
    }

    FenwickTreeOneBasedIndexing(vector<int> a)
        : FenwickTreeOneBasedIndexing(a.size()) {
        for (size_t i = 0; i < a.size(); i++)
            add(i, a[i]);
    }

    int sum(int idx) {
        int ret = 0;
        for (; idx > 0; idx -= idx & -idx)
            ret += bit[idx];
        return ret;
    }

    int sum(int l, int r) {
        return sum(r) - sum(l - 1);
    }

    void add(int idx, int delta) {
        for (; idx < n; idx += idx & -idx) 
            bit[idx] += delta;
			// cerr << "idx: " << idx << endl;
    }

	void range_add(int l, int r, int val) {
		add(l, val);
		add(r + 1, -val);
	}
};

void solve() {
	int N; cin >> N;
	vector<int> A(N + 1);
	FenwickTreeOneBasedIndexing FT(N);
	for (int i = 1; i <= N; i++)
		cin >> A[i];

	int Q; cin >> Q;
	for (int i = 0; i < Q; i++) {
		int type; cin >> type;
		if (type == 1) {
			int k; cin >> k;
			int res = 0;
			for (int j = 1; j * j <= k; j++) {
				if (k % j == 0) {
					int cur = FT.sum(j);
					// cerr << "cur: " << j << ", " << cur << '\n';
					res += cur;
					if (k / j != j) {
						cur = FT.sum(k / j);
						// cerr << "k / j: " << k / j << '\n';
						// cerr << "cur 2: " << cur << '\n';
						res += cur;
					}
				}
			}
			cout << res + A[k] << '\n';
		} else {
			int l, r, d; cin >> l >> r >> d;
			FT.range_add(l, r, d);
		}
	}
	// cerr << FT.sum(1) << ' ' << FT.sum(2) << ' ' << FT.sum(3);
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

    solve();
}

