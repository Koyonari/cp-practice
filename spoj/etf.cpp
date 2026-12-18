
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int t;
        cin >> t;
        ll result = t;
        for (int i = 2; i * i <= t; i++) {
            if (t % i == 0) {
                while (t % i == 0) {
                    t /= i;
                }
                result -= result / i;
            }
        }

        if (t > 1)
            result -= result / t;

        cout << result << '\n';
    }
}
