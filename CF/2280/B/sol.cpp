// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


int TT;
int N, one, x;
bool first;

void solve() {
	cin >> N;
	cout << "? 1 " << N << endl;
	cin >> one;
	if (one == 0) {
		cout << "! NO" << endl;
		return;
	}
	cout << "? 1 " << one << endl;
	cin >> x;
	// handle one == N === x == N
	if (one == x) {
		cout << "! NO" << endl;
		return;
	} else {
		cout << "! YES" << endl;
	}
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> TT;
    while (TT--)
		solve();
}

