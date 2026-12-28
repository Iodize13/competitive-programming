// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


int TT;
int X, K;

void solve() {
	cin >> X >> K;
	int mn = X / 5 * 2 + (X % 5 + 3 - 1) / 3;
	int mx = X / 3 * 2 + (X % 3 != 0);
	cout << (mn <= K && K <= mx ? "YES" : "NO") << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> TT;
	while (TT--)
    	solve();
}

