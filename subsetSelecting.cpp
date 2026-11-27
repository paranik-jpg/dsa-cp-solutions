#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t, n, k;
    cin >> t;

    while(t--) {
        cin >> n >> k;
        multiset<int> a;
        for (int i = 0; i < n; i++) {
          int x;
          cin >> x;
          a.insert(x);
        }

        int curr = 0;

        while (true) {
            if (a.find(curr) == a.end() || a.size() < k) {
              break;
            }

            int taken = 1;
            a.erase(a.find(curr));

            while (taken < k && !a.empty()) {
              auto it = a.begin();
              if (*it <= curr) {
                taken++;
                a.erase(it);
              }
              else {
                break;
              }
            }

            if (taken < k) {
              break;
            }

            curr++;
        }

        cout << curr << '\n';
    }

  return 0;
}
