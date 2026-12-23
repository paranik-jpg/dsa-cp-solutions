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

		sort(a.begin(), a.end());
		int ind = n - 1;
		for(int i = 0; i < n; i++) {
			if(a[i] == a[n - 1]) {
				ind = i;
				break;
			}
		}

		if(a[0] == a[n - 1]) {
			cout << -1 << '\n';
		} else {
			cout << ind << " " << n - ind << '\n';
			for(int i = 0; i <= ind - 1; i++) {
				cout << a[i] << " ";
			}
			cout << '\n';
			for(int i = 0; i < n - ind; i++) {
				cout << a[n - 1] << " ";
			}
			cout << '\n';
		}
	}
	return 0;
}
