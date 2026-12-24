// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



void solve() {
	int N; cin >> N;
	const int inf = (int)1e18;
	int A = 0, B = inf;
	map<pair<int, int>, int> M;
	M[make_pair(A, B)]++;
	for (int i = 0; i < N; i++) {
		char C; cin >> C;
		if (C == 'T') {
			int X; cin >> X;
			A += X;
			B -= X;
		} else {
			swap(A, B);
		}
		M[make_pair(A, B)]++;
	}
	int ans = 0;
	for (auto &[key, val]: M) {
		// cerr << key.first << ' ' << key.second << ": " << val << '\n';
		ans += val * (val - 1) / 2;
	}
	cout << ans << '\n';
	// cerr << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int tt; cin >> tt;
	while (tt--) solve();
}

