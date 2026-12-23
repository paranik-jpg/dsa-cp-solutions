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
		string s;
		cin >> s;

		long long cnt = 0;
		char currRepeat = '$';
		for (int i = 0; i < n; i++) {
			if (s[i] == s[i + 1] && (i == 0 || s[i] != currRepeat)) {
				currRepeat = s[i];
				cnt++;
			} else if (s[i] != s[i + 1]) {
				currRepeat = '$';
			}
		}

		cout << cnt << '\n';
	}
	return 0;
}
