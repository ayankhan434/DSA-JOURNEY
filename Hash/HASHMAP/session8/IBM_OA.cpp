#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main (){

    int n;
    cin>>n;

    vector<long long> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    long long d;
    cin>>d;

    unordered_map<long long, long long> mp;

    long long counter=0;

    for(int k=0; k<n; k++){
        // sabhi ka modulo nikaala pahle for easy storing
        long long real = arr[k]%d;

        // required pair sum remainder 
        long long r = d-real;

        //if r=d
        r=r%d;

        //count prevuius pair whose ---->>>>   sum % d =r
        counter += mp[r];

        //create all pair (u,k)
        for(long long u=0; u<k; u++){
            long long sum = arr[u]+arr[k];
            sum=sum%d;

            mp[sum]++;
        }

    }

    cout<<counter<<endl;


    return 0;
}