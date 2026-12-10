// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



void solve() {
	int N; cin >> N;
	string S; cin >> S;
	vector<array<int, 2> > st(N * 2 + 1);
	int top = 0;
	vector<int> A(N * 2);
	vector<int> ans(N * 2, -1);
	for (int i = 0, j = 1; i < sz(A); i++) {
		if (islower(S[i])) {
			A[i] = j;
			j++;
		}
	}
	for (int i = 0; i < sz(S); i++) {
		int cur = isupper(S[i]) ? tolower(S[i]) : toupper(S[i]);
		// cerr << "i, top: " << i << ", " << top << endl;
		if (top != 0 && st[top][0] == cur) {
			if (isupper(S[i])) {
				ans[i] = A[st[top][1]];
			} else {
				ans[st[top][1]] = A[i];
			}
			--top;
		} else {
			st[++top] = {S[i], i};
		}
		// for (int j = 0; j < sz(st); j++) {
		// 	cerr << (char)st[j][0] << ' ' << st[j][1] << endl;
		// }
		// cerr << endl;
	}
	assert(top >= 0);
	if (top) {
		cout << "Impossible\n";
	} else {
		for (int i = 0; i < sz(ans); i++) {
			if (ans[i] == -1) continue;
			else cout << ans[i] << ' ';
		}
		cout << '\n';
	}
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

    solve();
}

