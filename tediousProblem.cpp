#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n, x;
        cin >> n >> x;
        vector<long long> a(n);

		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}

		string ans = "";
		for (int i = 0; i < n; i++) {
			if (i == 0) {
				ans += '-';
				continue;
			}

			if (a[i] >= a[i - 1]) {
				ans += '-';
				continue;
			}

			if ((a[i] * x < a[i - 1]) && (a[i] + x < a[i - 1])) {
				break;
			}

			if ((a[i] * x >= a[i - 1]) && (a[i] + x >= a[i - 1])) {
				if ((a[i] * x < a[i] + x)) {
					a[i] = 1LL * a[i] * x;
					ans += '*';
				} else {
					a[i] = a[i] + x;
					ans += '+';
				}
			} else if (a[i] * x >= a[i - 1]) {
				a[i] = 1LL * a[i] * x;
				ans += '*';
			} else {
				a[i] = a[i] + x;
				ans += '+';
			}
		}

		if (ans.size() != n) {
			cout << -1 << '\n';
		} else {
			cout << ans << '\n';
		}
    }

    return 0;
}
