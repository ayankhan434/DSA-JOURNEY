#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    unordered_map<int, int> mp;
    int n;
    cout << "enter the n : " << endl;
    cin >> n;
    int arr[n];
    cout << "enter the numbers" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        cout << arr[i] << " ";
    }

    cout << "taget = " << endl;
    int target;
    cin>>target;
    cout << target<<endl;

    int counter = 0;
    for (int i = 0; i < n; i++)
    {
        int required = arr[i] + target;

        if (mp.count(required))
        {
            counter += mp[required];
        }

        mp[arr[i]]++;
    }

    cout << counter;

    return 0;
}