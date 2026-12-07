#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    unordered_map<int, int> mp;
    int n;
    cout << "enter the n :n " << endl;
    cin >> n;

    int arr[n];

    cout << "enter the numbers" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        cout << arr[i] << " ";
    }

    int target;
    cin >> target;
    cout << "what is your target: " << target;
    // cout << arr[n];
    int counter = 0;

    cout << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
           
                if (arr[i] - arr[j] == target)
                {
                    counter = counter + 1;
                }
            
        }
    }
    cout << "answer is :" << counter;
    return 0;
}