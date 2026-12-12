// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


int mode(char x) {
	return x == 'R' || x == 'L';
}

void solve() {
	int N; cin >> N;
	string S; cin >> S;
	int cur = 1;
	int ans = 0;
	for (int i = 0; i < N - 1; i++) {
		if (mode(S[i]) == mode(S[i + 1])) {
			if (S[i] != S[i + 1]) {
				ans += cur;
			}
			cur++;
		} else {
			cur = 1;
		}
	}
	cout << ans << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int tt; cin >> tt;
	while (tt--) solve();
}

