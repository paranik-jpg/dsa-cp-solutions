#include <bits/stdc++.h>
using namespace std;

class Point {
	public:
	long long inRightCount;
	long long inLeftCount;
	long long inUpCount;
	long long inDownCount;

	Point(long long C, long long D, long long E, long long F) {
		inRightCount = C;
		inLeftCount = D;
		inUpCount = E;
		inDownCount = F;
	}
};


int main() {
    ios::sync_with_stdio(NULL);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;
        string s;
		cin >> s;

		Point prevPoint(0LL, 0LL, 0LL, 0LL);
		long long passedOver = 0;
		for (long long i = 0; i < n; i++) {
			Point currPoint(0LL, 0LL, 0LL, 0LL);
			if (s[i] == 'L') {
				if (i == 0LL) {
					currPoint.inRightCount = 1LL;
				} else if (s[i - 1] == 'L') {
					currPoint.inRightCount = prevPoint.inRightCount + 1LL;
				} else if (s[i - 1] == 'R') {
					passedOver += prevPoint.inLeftCount;
					currPoint.inRightCount = prevPoint.inLeftCount + 1LL;
				} else {
					currPoint.inRightCount = 1LL;
				}
			} else if (s[i] == 'R') {
				if (i == 0LL) {
					currPoint.inLeftCount = 1LL;
				} else if (s[i - 1] == 'R') {
					currPoint.inLeftCount = prevPoint.inLeftCount + 1LL;
				} else if (s[i - 1] == 'L') {
					passedOver += prevPoint.inRightCount;
					currPoint.inLeftCount = prevPoint.inRightCount + 1LL;
				} else {
					currPoint.inLeftCount = 1LL;
				}
			} else if (s[i] == 'U') {
				if (i == 0LL) {
					currPoint.inDownCount = 1LL;
				} else if (s[i - 1] == 'U') {
					currPoint.inDownCount = prevPoint.inDownCount + 1LL;
				} else if (s[i - 1] == 'D') {
					passedOver += prevPoint.inUpCount;
					currPoint.inDownCount = prevPoint.inUpCount + 1LL;
				} else {
					currPoint.inDownCount = 1LL;
				}
			} else {
				if (i == 0LL) {
					currPoint.inUpCount = 1LL;
				} else if (s[i - 1] == 'D') {
					currPoint.inUpCount = prevPoint.inUpCount + 1LL;
				} else if (s[i - 1] == 'U') {
					passedOver += prevPoint.inDownCount;
					currPoint.inUpCount = prevPoint.inDownCount + 1LL;
				} else {
					currPoint.inUpCount = 1LL;
				}
			}
			prevPoint = currPoint;
		}

		cout << passedOver << '\n';
    }

    return 0;
}
