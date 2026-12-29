// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


int TT;
int N, K;

void solve() {
	cin >> N >> K;
	vector<int> A(N + 1);
	for (int i = 1; i <= N; i++)
		cin >> A[i];
	
	vector<bool> ok(K + 1, true);
	for (int i = 1, j = 1; i < N; i++) {
		if (A[i] != A[i + 1]) {
			j = max(j, K - (N - i - 1));
			while (j <= min(i, K))
				ok[j++] = false;
		}
	}

	// for (auto x: ok) {
	// 	cerr << x << ' ';
	// }
	// cerr << '\n';
	cout << accumulate(ok.begin() + 1, ok.end(), 0ll) << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> TT;
	while (TT--)
		solve();
}

