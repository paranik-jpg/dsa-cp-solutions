#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;
        vector<int> pos(n + 1);

		for (int i = 0; i < n; i ++) {
			int x;
			cin >> x;
			pos[x] = i;
		}

		reverse(pos.begin(), pos.end());
		long long dis = 0;
		int curPos = 0;
		for (int i = 0; i < n; i++) {
			dis += abs((long long)(curPos - pos[i]));
			curPos = pos[i];
		}

		cout << dis << '\n';
    }

    return 0;
}
