// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



void solve() {
	int N, X; cin >> N >> X;
	vector<int> A(N);
	for (auto &x: A)
		cin >> x;
	string S(N, '-');
	for (int i = N - 1; i >= 0; i--) {
		if (i == N - 1) {
			if (A[i] + X > A[i] * X) {
				A[i] += X;
				S[i] = '+';
			} else {
				A[i] *= X;
				S[i] = '*';
			}
		} else {
			if (A[i] * X > A[i + 1]) {
				if (A[i] + X > A[i + 1]) continue;
				else {
					A[i] += X;
					S[i] = '+';
				}
			} else {
				if (A[i] + X > A[i + 1]) {
					A[i] *= X;
					S[i] = '*';
				} else {
					if (A[i] + X > A[i] * X) {
						A[i] += X;
						S[i] = '+';
					} else {
						A[i] *= X;
						S[i] = '*';
					}
				}
			}
		}
		// for (auto &x: A) {
		// 	cerr << x << ' ';
		// }
		// cerr << endl;
	}
	if (is_sorted(A.begin(), A.end())) {
		cout << S << '\n';
	} else {
		cout << "-1\n";
	}	
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int tt; cin >> tt;
	while (tt--) solve();
}

