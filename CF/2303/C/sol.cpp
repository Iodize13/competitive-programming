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
	
	vector<array<int, 2> > dp(N);
	const int inf = (int)1e18;
	for (int i = 1; i < N; i++) {
		dp[i][0] = dp[i][1] = inf;
		if (i - 1 >= 0)
			dp[i][0] = min(dp[i][0], dp[i - 1][0] + abs(A[i] - A[i - 1]));
		if (i - 2 >= 0)
			dp[i][0] = min(dp[i][0], dp[i - 2][1] + abs(A[i] - A[i - 2]) + abs(A[i - 1] - A[i - 2]));
		if (i - 1 >= 0 && i + 1 < N) {
			// if (i == 2) cerr << "case: 4\n";
			dp[i][1] = min(dp[i][1], dp[i - 1][0] + abs(A[i + 1] - A[i - 1]));
		}
		if (i - 2 >= 0 && i + 1 < N) {
			// if (i == 2) cerr << "case: 5\n";
			dp[i][1] = min(dp[i][1], dp[i - 2][1] + abs(A[i + 1] - A[i - 2]) + abs(A[i - 1] - A[i - 2]));
		}
		// for (int j = 1; j < N; j++) {
		// 	cerr << dp[j][0] << " \n"[j == N - 1];
		// }
		// for (int j = 1; j < N; j++) {
		// 	cerr << dp[j][1] << " \n"[j == N - 1];
		// }
		// cerr << '\n';
	}
	cout << min(dp[N - 1][0], dp[N - 2][1] + abs(A[N - 1] - A[N - 2])) << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int tt; cin >> tt;
	while (tt--) solve();
}

