#include <bits/stdc++.h>

#include <numeric>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		int l, a, b;
		cin >> l >> a >> b;
		cout << l / (lcm(gcd(a, l), gcd(b, l))) << '\n';
	}
	return 0;
}
