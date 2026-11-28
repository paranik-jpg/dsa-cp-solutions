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
		vector<int> b(n);

		for(int i = 0; i < n; i++) {
			cin >> b[i];
		}

		int bind = 0;
		vector<int> a;
		while(bind < n && a.size() <= 2 * n) {
			if(bind == 0) {
				a.push_back(b[bind]);
				bind++;
			} else {
				if(b[bind] >= b[bind - 1]) {
					a.push_back(b[bind]);
					bind++;
				} else {
					a.push_back(b[bind]);
					a.push_back(b[bind]);
					bind++;
				}
			}
		}

		cout << a.size() << '\n';
		for(int i = 0; i < a.size(); i++) {
			cout << a[i] << ' ';
		}
		cout << '\n';
	}
	return 0;
}
