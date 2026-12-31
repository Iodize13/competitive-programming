// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


int TT;
int N, K;
vector<int> A;

void solve() {
	cin >> N >> K;
	A.resize(N);
	for (auto &x: A)
		cin >> x;

	sort(A.rbegin(), A.rend());
	int mn = 1;
	// testcase with N
	for (int i = 0; i < N - 1; i++, mn++)
		if (A[i] != A[i + 1])
			break;

	if (K < mn) {
		cout << "NO\n";
		return;
	}

	cout << "YES\n";
	reverse(A.begin(), A.begin() + K);
	for (int i = 0; i < N; i++)
		cout << A[i] << " \n"[i == N - 1];
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> TT;
	while (TT--)
    	solve();
}

