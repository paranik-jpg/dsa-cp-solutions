#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		int l, r;
		cin >> l >> r;

		int ans;
		if(l > 0 || r < 0) {
			ans = r - l;
		} else {
			ans = max(0, r - l - 1 - 2 * min(-l, r));
		}

		cout << ans << '\n';
	}
	return 0;
}
