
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

bool prime(ll p) {
    if (p < 2)
        return false;
    for (int x = 2; x * x <= p; x++) {
        if (p % x == 0)
            return false;
    }
    return true;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll p, a;
    while (cin >> p >> a && (p != 0 || a != 0)) {
        if (modpow(a, p, p) == a && !prime(p))
            cout << "yes\n";
        else
            cout << "no\n";
    }
}
