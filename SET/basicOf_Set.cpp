#include <iostream>
#include <unordered_set>
using namespace std;
int main()
{
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(5);
    s.insert(5);
    s.insert(5);
    s.insert(12);
    s.insert(13);
    s.insert(3);

    for (int elem : s)
    {
        cout << elem << " "<<endl;
    }

    int target=4;
    if(s.find(target)!=s.end()){
        cout<<"found the elem";
    }
    else{
        cout<<"doesnt find the elem";
    }

}
