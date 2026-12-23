#include <bits/stdc++.h>
using namespace std;

/*
	Let x = (s - n * (n - 1) / 2) / n.

	If x < 1, construction is impossible because the minimum possible sum is n * (n + 1) / 2.

	Consider n consecutive integers: [x, x + n - 1].
	Let remain = s - their sum.

	Extend the sequence to n + 1 consecutive integers: [x, x + 1, ..., x + n].

	Remove (x + n - remain), so the remaining n integers have sum exactly s.

	Optimality:
	- If remain == 0, the resulting range is n - 1, which is the minimum possible for n distinct integers.
	- Otherwise, both endpoints remain, giving range n.
	  Range n - 1 would require n consecutive integers, whose sum cannot be s since remain != 0.

	Hence, the construction always achieves the minimum possible difference.

	Time: O(n) per test case.
	Space: O(1).
*/

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		int n, s;
		cin >> n >> s;

		int firstNum = (s - ((n * (n - 1)) / 2)) / n;
		if(firstNum < 1) {
			cout << -1 << '\n';
			continue;
		}

		int sum = 0;
		for(int i = firstNum; i <= firstNum + n - 1; i++) {
			sum += i;
		}

		int remain = s - sum;
		int toEliminate = firstNum + n - remain;
		for(int i = firstNum; i <= firstNum + n; i++) {
			if(i == toEliminate) {
				continue;
			}
			cout << i << " ";
		}

		cout << '\n';
	}

	return 0;
}
