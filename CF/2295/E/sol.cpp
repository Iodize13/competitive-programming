// #pragma GCC optimize("O3,unroll-loops")
#include "bits/stdc++.h"

using namespace std;

#define int long long
#define sz(x) (int)(x).size()


struct FenwickTreeMax {
    vector<vector<int> > bit;
    int mxY, mxX;
    const int INF = (int)1e9;

    FenwickTreeMax(int y, int x) {
        this->mxY = y;
		this->mxX = x;
        bit.assign(mxY, vector<int>(mxX, 0));
    }

//     FenwickTreeMax(vector<int> a) : FenwickTreeMax(a.size()) {
//         for (size_t i = 0; i < a.size(); i++)
//             update(i, a[i]);
//     }

    int getmax(int y, int x) {
        int ret = 0;
        for (; y >= 0; y = (y & (y + 1)) - 1)
			for (; x >= 0; x = (x & (x + 1)) - 1)
            ret = max(ret, bit[y][x]);
        return ret;
    }

    void update(int y, int x, int val) {
		for (; y < mxY; y = y | (y + 1))
			for (; x < mxX; x = x | (x + 1))
				bit[y][x] = max(bit[y][x], val);
    }
};

void solve() {
	int N; cin >> N;
	vector<pair<int, int> > B(N);
	int mxX= 0 , mxY = 0;
	for (auto &[x, y]: B) {
		cin >> x >> y;
		--x;
		--y;
		mxX = max(mxX, x);
		mxY = max(mxY, y);
	}
	mxX++;
	mxY++;
	vector<vector<int> > A(mxY, vector<int>(mxX));
	// sort(B.begin(), B.end());
	int mx = 0;
	// FenwickTreeMax FT(mxY + 1, mxX + 1);
	for (int i = 0; i < N; i++) {
		auto [x, y] = B[i];
		// int tmp = FT.getmax(y, x);
		// FT.update(y, x, ++tmp);
		// mx = max(mx, tmp);
		A[y][x]++;
	}
	vector<vector<int> > dp(mxY, vector<int>(mxX));
	for (int i = 0; i < mxY; i++) {
		for (int j = 0; j < mxX; j++) {
			if (i != 0) dp[i][j] = max(dp[i][j], dp[i - 1][j]);
			if (j != 0) dp[i][j] = max(dp[i][j], dp[i][j - 1]);
			dp[i][j] += A[i][j];
			mx = max(mx, dp[i][j]);
		}
	}
	cout << mx << '\n';
}

int32_t main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int tt; cin >> tt;
	while (tt--)
		solve();
}

