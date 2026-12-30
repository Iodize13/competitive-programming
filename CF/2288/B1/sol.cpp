// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


int TT;
int X, Y, M;
string S;

void solve() {
	cin >> X >> Y >> M >> S;
	int mx = X + Y;
	for (int i = 0; i < sz(S); i++) {
		if (S[i] == '-') {
			if (X == 0 && Y == 0)
				break;

			if (Y > 1 || X == 0) {
				// Y == 1 && X == 0
				Y--;
				X++;
			} else {
				X--;
			}
		} else {
			if (Y >= 1) {
				Y++;
			} else if (X >= 1) {
				X--;
				Y++;
			} else {
				X++;
			}
		}

		mx = max(mx, X + Y);
	}

	cout << mx << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> TT;
	while (TT--)
		solve();
}

