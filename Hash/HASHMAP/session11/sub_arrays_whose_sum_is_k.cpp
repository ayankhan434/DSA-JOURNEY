#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long K;
    cin >> K;

    unordered_map<long long, long long> mp;

    mp[0] = 1;

    long long prefixSum = 0;
    long long counter = 0;

    for (int j = 0; j < n; j++) {
        prefixSum = prefixSum + a[j];

        long long r = prefixSum - K;

        counter = counter + mp[r];

        mp[prefixSum] = mp[prefixSum] + 1;
    }

    cout << counter << endl;

    return 0;
}