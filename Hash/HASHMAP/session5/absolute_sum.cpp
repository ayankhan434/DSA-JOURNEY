#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    unordered_map<int, int> map;
    int n;
    cout << "size of array : ";
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
    }

    int target;
    cout << "enter your target num ";
    cin >> target;

    int counter = 0;
    for (int i = 0; i < n; i++)
    {

        int r1 = target - arr[i];
        int r2 = -target - arr[i];

        if (target == 0)
        {
            counter += map[r1];
        }
        else
        {
            counter = counter + map[r1];
            counter = counter + map[r2];
        }
        map[arr[i]]++;
    }
    cout << counter;

    return 0;
}