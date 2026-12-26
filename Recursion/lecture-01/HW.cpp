#include<iostream>
using namespace std;
 void hello(int n){
        if(n==0) return ;
        cout<<"Good Morning"<<endl;
        hello(n-1);
    }

int main (){

   

    cout<<"enter the value of n : "<<endl;
    int n;
    cin>>n;

    hello(n);


    return 0;
}