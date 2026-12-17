#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<long long> a(n);

    // for printing array
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // Convert a[] itself into prefix sum array
    for (int i = 1; i < n; i++)
    {
        a[i] = a[i - 1] + a[i];
    }

    int q;
    cin >> q;

    while (q--)
    {
        int l, r;
        cin >> l >> r;

        long long sum;
        if (l == 0)
        {
            sum = a[r];
        }
        else
        {
            sum = a[r] - a[l - 1];
        }
        cout << sum << endl;
    }
    return 0;
}