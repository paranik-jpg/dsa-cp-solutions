#include <bits/stdc++.h>
using namespace std;

long long solve(string& s) {
	int n = s.size();

	if(s[n - 1] == 'L') {
		return -1;
	}

	long long len = 1;
	for(int i = n - 1; i >= 0; i--) {
		if(s[i] == 'S') {
			len = 2 * len + 1;
		} else {
			len++;
		}
	}

	return len;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		string s;
		cin >> s;

		long long ans = solve(s);
		cout << ans << '\n';
	}

	return 0;
}
