#include <iostream>
#include <map>
#include <unordered_map>
using namespace std;
int main()
{

    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++)
    {

        cout << arr[i] << endl;
    }

    cout << "target sum " << endl;
    int target;
    cout << "choose the num to get" << endl;
    cin >> target;

    unordered_map<int, int> mp;
    int count = 0;

    for (int j = 0; j < n; j++)
    {
        int df = target - arr[j];

        if (mp.count(df))
        {
            count = count + mp[df];
        }

        mp[arr[j]]++;
    }
    cout << count;
}