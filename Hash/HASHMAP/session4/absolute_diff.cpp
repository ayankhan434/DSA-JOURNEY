#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    unordered_map<int, int> mp;
    int n;
    cin >> n;
    cout << "input size is : " << endl;
    int arr[n];
    // taking input for array
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    // printing the array
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
    int target;
    cout << "enter you target: " << endl;
    cin >> target;

    int counter = 0;

    for (int i = 0; i < n; i++)
    {
        int r1 = target - arr[i];
        int r2 = arr[i] - target;

        /* if(mp.count(r)){
            counter=counter+1;
        } */

        counter = counter + mp[arr[i] + target];
        counter = counter + mp[arr[i] - target];

        mp[arr[i]]++;
    }

    cout << counter;

    return 0;
}