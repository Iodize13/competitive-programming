// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



void solve() {
	int N; cin >> N;
	vector<int> A(N);
	for (auto &x: A) 
		cin >> x;
	
	for (auto &x: A)
		cin >> x;

	int ans = 0;
	for (int i = 0; i < N; i++) {
		int l, r;
		l = r = 1;
		if (i != 0)
			l = gcd(A[i], A[i - 1]);
		if (i != N - 1)
			r = gcd(A[i], A[i + 1]);
		if (A[i] > lcm(l, r)) {
			ans++;
			A[i] = lcm(l, r);
		}
	}
	cout << ans << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int tt; cin >> tt;
	while (tt--)
		solve();
}

