#include <iostream>
#include <set>
#include <map>
using namespace std;
int main()
{

    set<int> s;
    s.insert(1);
    s.insert(5);
    s.insert(2);
    for (int x : s)
    {
        cout << x << endl;
    }

    // map
    cout << "map"<<endl;
    map<string, int> m;
    m["ayan"] = 2;
    m["aman"] = 5;
    m["lathi"] = 3;
    for (auto x : m)
    {
        cout << x.first << " " << endl;
        cout << x.second << " " << endl;
    }

    return 0;
}