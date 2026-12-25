// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()

int M, N, S; 
vector<array<int, 3> > st;
vector<vector<array<int, 3> > > G;
vector<bool> vis;
int top = 0;
bool cycle = false;
int mx = 0;
int tmp;
vector<int> ss;

void dfs(int src) {
	top = 0;
	st[++top] = {0, src, -1};
	while (top) {
		auto [dist, cnode, prev] = st[top];
		top--;
		if (vis[cnode]) {
			cycle = true;
			break;
		}
		vis[cnode] = true;
		if (dist > mx) {
			mx = dist;
			tmp = cnode;
		}
		for (auto &y: G[cnode]) {
			if (y[2] == prev)
				continue;
			// cerr << "case: 5" << endl;
			st[++top][0] = dist + y[1];
			// cerr << "case: 6" << endl;
			st[top][1] = y[0];
			st[top][2] = y[2];
		}
	}
}

void solve() {
	cin >> M >> N >> S;
	G.assign(M, {});
	st.assign(N + 9, {0, 0, 0});
	for (int i = 0; i < N; i++) {
		int u, v, c; cin >> u >> v >> c;
		--u;
		--v;
		G[u].push_back({v, c, i});
		G[v].push_back({u, c, i});
	}
	vis.assign(M, 0);
	dfs(0);
	bool connect = true;
	for (int i = 1; i < M; i++) {
		if (vis[i])
			continue;
		mx = 0;
		dfs(i);
		ss.push_back(tmp);
	}
	vis.assign(M, false);
	dfs(tmp);
	// for (auto &y: ss) {
	// 	dfs(y);
	// }
	cout << ((cycle || mx >= S) && connect ? "YES" : "NO") << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

    solve();
}

