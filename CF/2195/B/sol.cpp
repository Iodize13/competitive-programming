// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



void solve() {
	int N; cin >> N;
	vector<int> A(N + 1), B(N + 1);
	for (int i = 1; i <= N; i++)
		cin >> A[i];

	vector<bool> vis(N + 1);
	for (int i = 1; i <= N; i++) {
		if (!vis[i]) {
			vector<int> tmp;
			for (int j = i; j <= N; j *= 2) {
				tmp.push_back(A[j]);
				vis[j] = true;
			}
			sort(tmp.begin(), tmp.end());
			for (int j = 0, k = i; k <= N; j++, k *= 2) {
				// cerr << "j, k: " << j << ", " << k << endl;
				B[k] = tmp[j];
			}
			// for (int j = 0; j < sz(B); j++)
			// 	cerr << B[j] << " \n"[j == sz(B) - 1];
		}
	}
	// for (int i = 0; i < sz(B); i++)
	// 	cerr << B[i] << " \n"[i == sz(B) - 1];

	cout << (is_sorted(B.begin(), B.end()) ? "YES" : "NO") << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int tt; cin >> tt;
	while (tt--) solve();
}

