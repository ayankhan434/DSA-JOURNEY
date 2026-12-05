#include <iostream>
using namespace std;
int main()
{
    int n, q;
    cin >> n;

    int arr[n];
    int hash[51] = {0};
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        hash[arr[i]] = hash[arr[i]] + 1;
    }

    cin >> q;
    for (int i = 0; i < q; i++)
    {
        int query;
        cin >> query;

        int count = hash[query];
        cout << count << endl;
    }
    return 0;
}
