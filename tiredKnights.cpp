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

		vector<int> a(n);
		int maxi = 0;
		for(int i = 0; i < n; i++) {
			cin >> a[i];
			maxi = max(maxi, a[i]);
		}

		if(a[0] == maxi || a[n - 1] == maxi) {
			cout << maxi - 1 << '\n';
		} else {
			cout << maxi - 2 << '\n';
		}
	}

	return 0;
}
