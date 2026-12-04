#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    set<int> s;
    cin >> n;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++){
        cin >> a[i];
        s.insert(a[i]);
    }
    for(auto x:s){
        cout << x << endl;
    }
    cout << s.size() << endl;

    return 0;
}