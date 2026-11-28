// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


const int inf = (int)1e18;
int N, M; 
vector<vector<int> > G;
vector<int> rDist;

void findPath(int dest, vector<int> &prev, vector<int> &path) {
	int cur = dest;
	// if this func use multiple time it mean mul by N;
	while (cur != -1) {
		path.push_back(cur);
		cur = prev[cur];
	}

	//cerr << "path: ";
	// for (auto &x: path) cerr << x << ' ';
	// cerr << '\n';
}

// void bfs(int src, int n, vector<int> &dist, vector<int> &prev) {
// 	dist.assign(N, inf);
// 	prev.resize(N);
// 	vector<array<int, 2> > st(N);
// 	int top = 0;
// 	st[top] = {0, src};
// 	dist[src] = 0;
// 	prev[src] = -1;
// 	if (n != -1 && rDist[src] - 1 <= n)
// 		return;
// 	int depth = 0;
// 	while (top >= 0) {
// 		depth++;
// 		if (depth == 25) 
// 			break;
// 		cerr << "top, cdist, node: " << top << ' ' << st[top][0]<< ' ' << st[top][1] << '\n';
// 		if (st[top][0] != dist[st[top][1]]) {
// 			--top;
// 			continue;
// 		}
// 		int i = 0;
// 		for (auto y: G[st[top][1]]) {
// 			if (n != -1 && rDist[y] - 1 <= n)
// 				continue;
// 			if (st[top][0] + 1 < dist[y]) {
// 				dist[y] = st[top][0] + 1;
// 				cerr << "i: " << i << '\n';
// 				i++;
// 				st[top++] = {dist[y], y};
// 				prev[y] = st[top][1];
// 			}
// 		}
// 	}
// 	return;
// }

void bfs(int src, int n, vector<int> &dist, vector<int> &prev) {
	dist.assign(N, inf);
	prev.resize(N);
	queue<pair<int, int>> q;
	q.push({0, src});
	dist[src] = 0;
	prev[src] = -1;
	if (n != -1 && rDist[src] <= n - 1)
		return;
	int depth = 0;
	while (!q.empty()) {
		// depth++;
		// if (depth == 25) 
		// 	break;
		auto &[cdist, node] = q.front();
		q.pop();
		// cerr << "cdist, node: " << cdist << ' ' << node << '\n';
		if (cdist != dist[node]) { continue; }
		int i = 0;
		for (auto y: G[node]) {
			if (n != -1 && rDist[y] <= n - 1)
				continue;
			if (cdist + 1 < dist[y]) {
				dist[y] = cdist + 1;
				// cerr << "i: " << i << '\n';
				i++;
				q.push({dist[y], y});
				prev[y] = node;
			}
		}
	}
	// cerr << "dist: ";
	// for (auto &x: dist) cerr << x << ' ';
	// cerr << '\n';
	// cerr << "prev: ";
	// for (auto &x: prev) cerr << x << ' ';
	// cerr << "\n\n";
	return;
}

void solve() {
	cin >> N >> M;
	int S, F, R;
	G.resize(N);
	for (int i = 0; i < M; i++) {
		int u, v; cin >> u >> v;
		--u;
		--v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	cin >> S >> F >> R;
	--S;
	--F;
	--R;
	vector<int> prev;
	// cerr << "rdist============\n";
	bfs(R, -1, rDist, prev);
	vector<int> secDist;
	// cerr << "secDist============\n";
	bfs(S, -inf, secDist, prev);// 
	vector<int> path;
	findPath(F, prev, path);
	int og = secDist[F];
	// for (auto &x: path) cerr << x << ' ';
	// cerr << '\n';
	int lo = inf, hi = N;
	for (auto &x: path)
		lo = min(lo, rDist[x]);

	while (hi - lo > 1) {
		// cerr << "enter\n";
		int mid = lo + (hi - lo) / 2;
		vector<int> curDist;
		bfs(S, mid, curDist, prev);
		if (curDist[F] < inf && curDist[F] == og)
			lo = mid;
		else
			hi = mid;
	}
	cout << lo << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

    solve();
}

