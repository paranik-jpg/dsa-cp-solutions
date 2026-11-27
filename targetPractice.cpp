#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;
	vector<vector<char>> arrows(10, vector<char>(10, '.'));

	while(t--) {
		for (int i = 0; i < 10; i++) {
			for (int j = 0; j < 10; j++) {
				char c;
				cin >> c;
				arrows[i][j] = c;
			}
		}

		cout << ans << '\n';
		arrows.clear();
	}
	return 0;
}
