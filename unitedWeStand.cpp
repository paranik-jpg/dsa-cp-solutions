#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(NULL);
	cin.tie(nullptr);

	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		vector<int> a(n);

		for(int i = 0; i < n; i++) {
			cin >> a[i];
		}

		sort(a.begin(), a.begin());
		if(a[0] == a[n - 1]) {
			cout << -1 << '\n';
		} else {
			for(int i = 0; i < n - 1; i++) {
				cout << a[i] << " ";
			}
			cout << '\n';
			cout << a[n] << '\n';
		}
	}
	return 0;
}
