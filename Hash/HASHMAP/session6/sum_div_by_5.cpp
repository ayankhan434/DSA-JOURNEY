#include<iostream>
#include<unordered_map>
using namespace std;
int main (){
    typedef long long int ll;
    unordered_map<int,int> mp;
    int n;
    cout<<"enter the value of n : ";
    cin >>n;

    int arr[n];
    // giving input to array
    for (int i = 0; i < n; i++)
    {
        
        cin>>arr[i];
    }
    //printing the array
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }

    //taking sum divisible by 5

   
    int counter=0;

     for (int j = 0; j < n; j++) {
        // Find the remainder of A[j]
        ll real = arr[j] % 5;
 
        // Required remainder of the partner
        // r + real =5
        ll r = 5 - real;
 
        // If r = 5, we actually need remainder 0
        r = r % 5;
 
        counter += mp[r];
 
        // Add current element for future indices
        mp[arr[j] % 5]++;
    }

    cout<<counter;

    
    return 0;
}