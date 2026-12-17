// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()



void solve() {
	int Z, a1, a2; cin >> Z >> a1 >> a2;
	int N; cin >> N;
	vector<array<int, 2> > F(N);
	for (int i = 0; i < N; i++)
		cin >> F[i][0] >> F[i][1];

	int M; cin >> M;
	vector<array<int, 3> > A(M);
	for (auto &x: A)
		cin >> x[0] >> x[1] >> x[2];
	
	int mx = -1;
	int roommate = -1, ansA;
	// one person;
	for (int i = 0; i < M; i++) {
		int cur = A[i][2] + (A[i][0] == 1 ? a1: a2);
		if (Z >= A[i][1] && cur > mx) {
			mx = cur;
			ansA = i;
		}
	}
	// two person
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			int ceil = (A[j][1] + 1) / 2;
			int cur = A[j][2] + F[i][1];
			if ((A[j][0] == 2 && (Z >= ceil && F[i][0] >= ceil)) && cur > mx) {
				mx = cur;
				roommate = i;
				ansA = j;
			}
		}
	}
	if (mx == -1) {
		cout << "Forget about apartments. Live in the dormitory.\n";
		return;
	}
	if (roommate == -1) {
		cout << "You should rent the apartment #" << ansA + 1 << " alone.\n";
		return;
	}
	cout << "You should rent the apartment #" << ansA + 1 << " with the friend #" << roommate + 1 << ".\n";
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

    solve();
}

