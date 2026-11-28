#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	int ans = 100000;
	for(int i = 0; i < N; i++) {
		int x;
		cin >> x;
		ans = min(ans, abs(x));
	}

	cout << ans << '\n';
	return 0;
}
