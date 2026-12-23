#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		int n, k;
		cin >> n >> k;

		string s;
		cin >> s;

		int totalL = count(s.begin(), s.end(), 'l');
		int cntO = 0;
		int cntL = 0;
		int maxLen = 0;
		// Try every index as 'w', we are considering i = 0, because we need character at that position for our prefix
		// count building. i = 0 can't be 'w'. But we stop at i = n - 2, because i = n - 1 can't be 'w'.
		for(int i = 0; i < n - 1; i++) {
			// Check if current character is already 'w'
			int costW = (s[i] != 'w');

			// Count how many 'l's are ahead
			int LinRight = totalL - cntL - (s[i] == 'l');

			// If no l ahead, we need to create 1
			int costL = (LinRight == 0);

			int remainingCost = k - costW - costL;

			// If remainingCost < 0, we have exceeded more than given cost 'k'
			if(remainingCost >= 0) {
				// numOs => total 'o's after creating new ones
				// min => because we only have i positions till now
				int numOs = min(i, cntO + remainingCost);

				// We must have atleast one o
				if(numOs >= 1) {
					maxLen = max(maxLen, numOs + 2);
				}
			}

			cntO += (s[i] == 'o');
			cntL += (s[i] == 'l');
		}

		cout << maxLen << '\n';
	}

	return 0;
}
