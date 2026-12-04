#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    cin >> n;
    int a[n];
    map <int, int> in;
    for(int i=0 ; i<n ; i++){
        cin >> a[i];
        in[a[i]];
    }
    cout << in.size() << endl;
    in.erase(3);
    cout << in.size() << endl;
    cout << in.count(1000000000) << endl;

    return 0;
}