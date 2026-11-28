#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		int pts = 0;
		for(int i = 0; i < 10; i++) {
			for(int j = 0; j < 10; j++) {
				char c;
				cin >> c;
				if(c == 'X') {
					if(i == 0 || i == 9 || j == 0 || j == 9) {
						pts += 1;
					} else if(i == 1 || i == 8 || j == 1 || j == 8) {
						pts += 2;
					} else if(i == 2 || i == 7 || j == 2 || j == 7) {
						pts += 3;
					} else if(i == 3 || i == 6 || j == 3 || j == 6) {
						pts += 4;
					} else {
						pts += 5;
					}
				}
			}
		}

		cout << pts << '\n';
	}
	return 0;
}
