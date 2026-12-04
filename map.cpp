#include <bits/stdc++.h>
using namespace std;
int main ()
{
    map<int, int> in;
    int n;
    cin >> n;
    for(int i=0 ; i<n ; i++){
        int x;
        cin >> x;
        in[x]++;
    }
    for(auto p:in){
        cout << p.first << "->";
        cout << p.second << endl;
    }
    cout << in.size() << endl;

    return 0;
}