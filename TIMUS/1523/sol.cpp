// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


const int MOD = (int)1e9;

struct FenwickTreeOneBasedIndexing {
    vector<int> bit;  // binary indexed tree
    int n;

    FenwickTreeOneBasedIndexing(int n) {
        this->n = n + 1;
        bit.assign(n + 1, 0);
    }

    FenwickTreeOneBasedIndexing(vector<int> a)
        : FenwickTreeOneBasedIndexing(a.size()) {
        for (size_t i = 0; i < a.size(); i++)
            add(i, a[i]);
    }

    int sum(int idx) {
        int ret = 0;
        for (++idx; idx > 0; idx -= idx & -idx)
            ret = (ret + bit[idx]) % MOD;
        return ret;
    }

    int sum(int l, int r) {
        return sum(r) - sum(l - 1);
    }

    void add(int idx, int delta) {
        for (++idx; idx < n; idx += idx & -idx)
            bit[idx] = (bit[idx] + delta) % MOD;
    }
};

void solve() {
	int N, K; cin >> N >> K;
	vector<int> p(N);
	for (int i = 0; i < N; i++) {
		int x; cin >> x;
		--x;
		p[x] = i;
	}
	vector<FenwickTreeOneBasedIndexing> FT(K + 1, FenwickTreeOneBasedIndexing(N));
	for (int i = 0; i < N; i++) {
		for (int k = 1; k <= K; k++) {
			// cerr << "i, k: " << i << ", " << k << endl;
			if (k == 1) {
				FT[k].add(p[i], 1);
			} else {
				// cerr << "FT[k - 1].sum(N - 1): " << FT[k - 1].sum(N - 1) << endl;
				// cerr << "p[i]: " << p[i] << endl;
				// cerr << "FT[k - 1].sum(p[i]): " << FT[k - 1].sum(p[i]) << endl;
				int cur = (FT[k - 1].sum(N - 1) - FT[k - 1].sum(p[i]) + MOD) % MOD;
				// cerr << "cur: " << cur << endl;
				FT[k].add(p[i], cur);
			}
			// cerr << endl;
		}
	}
	// for (int k = 1; k <= K; k++) {
	// 	for (int i = 0; i < N; i++) {
	// 		if (i != 0) cerr << FT[k].sum(i) - FT[k].sum(i - 1) << " \n"[i == N - 1];
	// 		else cerr << FT[k].sum(i) << " \n"[i == N - 1];
	// 	}
	// }
	cout << FT[K].sum(N - 1) << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

    solve();
}

