
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    vector<int> x;
    vector<int> k;

    while (t--) {
        int a, b;
        cin >> a >> b;
        x.push_back(a);
        k.push_back(b);
    }

    int num = 1;
    for (int i = 0; i < b.size(); i++) {
        num *= (b[i] + 1);
    }

    int sum = 1;
    for (int i = 0; i < a.size(); i++) {
        num *= ((pow(a[i], b[i]) - 1) / a[i] - 1)
    }

    ll total = 0;
    for (int i = 0; i < a.size(); i++) {
        total += pow(a[i], b[i]);
    }
    int product = pow(total, num / 2);

    cout << num << ' ' << sum ' ' << product;
}
