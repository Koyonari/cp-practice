
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int modpow(ll x, ll n, ll m) {
    if (n == 0)
        return 1 % m;
    long long u = modpow(x, n / 2, m);
    u = (u * u) % m;
    if (n % 2 == 1)
        u = (u * x) % m;
    return u;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        ll a, b, c;
        cin >> a >> b >> c;
        b = modpow(b, c, (pow(10, 9) + 6));

        cout << modpow(a, b, (pow(10, 9) + 7)) << '\n';
    }
}
