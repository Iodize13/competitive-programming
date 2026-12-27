// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


int tt, N, K;

void solve() {
	cin >> N >> K;	
	if (N + 1 < K) {
		cout << "NO\n";
		return;
	}

	cout << "YES\n";
	cout << N + 1 << '\n';
	for (int i = 0; i <= N; i++) {
		if (i == 0) 
			cout << 1;
		else	
			cout << (3ll << (i - 1));

		cout << ' ';
	}
	cout << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> tt;
	while (tt--)
		solve();
}

