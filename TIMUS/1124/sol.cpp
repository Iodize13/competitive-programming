// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



void solve() {
	int M, N; cin >> M >> N;
	vector<vector<int> > A(M + 1);
	vector<int> id(M + 1, 0);
	for (int i = 1; i <= M; i++) {
		for (int j = 0; j < N; j++) {
			int x; cin >> x;
			if (i != x)
				A[i].push_back(x);
		}
		// id[i] = sz(A[i]);
	}
	int ans = 0;
	bool ok = true;
	for (int i = 1; i <= M; i++) {
		if (A[i].empty())
			continue;
		if (!ok) ans++;
		ok = false;
		int cur = i;
		bool win = false;
		int og = i;
		set<int> se;
		while (!win) {
			win = true;
			// cur = og;
			while (!A[cur].empty()) {
				// id[cur]--;
				// cerr << "cur: " << cur << endl;
				se.insert(cur);
				int tmp = A[cur].back();
				A[cur].pop_back();
				// cur = A[cur][id[cur]];
				// cerr << "cur: " << cur << endl;
				// cerr << "tmp: " << tmp << endl;
				cur = tmp;
				ans++;
			}
			// cerr << "se: ";
			for (auto &x: se) {
				// cerr << x << ' ';
				if (!A[x].empty()) {
					cur = x;
					win = false;
					break;
				}
			}
			// cerr << endl;
		}
		// cerr << endl;
	}
	cout << ans << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

    solve();
}

