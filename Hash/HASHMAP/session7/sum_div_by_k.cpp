#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;

int main() {
    int n;
    cin >> n;

    vector<ll> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    ll k;
    cin >> k;

    ll counter = 0;

    unordered_map<ll, ll> mp;

    for (int j = 0; j < n; j++) {
        // Find the remainder of A[j]
        ll real = A[j] % k;

        // Required remainder of the partner
        ll r = k - real;

        // If r = k, we actually need remainder 0
        r = r % k;

        // Number of required remainders in [0 ... j-1]
        counter += mp[r];

        // Add current remainder for future indices
        mp[A[j] % k]++;
    }

    cout << counter << endl;

    return 0;
}