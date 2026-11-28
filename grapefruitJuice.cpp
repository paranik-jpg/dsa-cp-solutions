#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(NULL);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		int n, k, p;
		cin >> n >> k >> p;

		vector<int> ratings(n);
		for(int i = 0; i < n; i++) {
			cin >> ratings[i];
		}

		sort(ratings.begin(), ratings.end());

		long long sum = 0;
		int tutInd = -1;
		for(int i = 0; i < n; i++) {
			sum += ratings[i];
			if((i + 1) % k == 0) {
				if(sum > p) {
					tutInd = i;
					break;
				}
				sum = 0;
			}
		}

		long long maxi = -1;
		if(k > n) {
			maxi = 0LL;
			for(int i = 0; i < n; i++) {
				maxi = maxi + ratings[i];
			}
		} else if(tutInd != -1 && tutInd < n) {
			maxi = 1LL * ((tutInd - k + 1) / k) * p;

			for(int i = tutInd - k + 1; i < n; i++) {
				if(i >= 0) {
					maxi = maxi + ratings[i];
				}
			}
		} else {
			int fromFront = n / k;
			int fromBack = n % k;
			maxi = 1LL * fromFront * p;

			int i = n - 1;
			int hue = 0;
			while(hue < fromBack) {
				maxi = maxi + ratings[i];
				i--;
				hue++;
			}
		}
		cout << maxi << '\n';
	}

	return 0;
}
