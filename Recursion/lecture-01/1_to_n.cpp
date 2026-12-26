#include<iostream>
using namespace std;

void number(int i, int n){


    if (i>n) return ;
    cout<<i<<endl;
    number(i+1,n);

    //cout<<1;

}
int main (){

    int n;
    cout<<"enter the num : ";
    cin>>n;
    number(1,n);
    return 0;
}