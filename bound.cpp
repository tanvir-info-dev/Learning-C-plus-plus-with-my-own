#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++){
        cin >> a[i];
    }
    // auto it = lower_bound(a.begin(), a.end(), 4);
    // cout << *it;
    // it = upper_bound(a.begin(), a.end(), 4);
    // cout << *it;
    // auto it = find(a.begin(), a.end(), 5);
    // if(it!=a.end()){
    //     cout << "Found" << endl;
    // }
    // else{
    //     cout << "Not fount" << endl;
    // }
    reverse(a.begin(),a.end());
    for(int i=0 ; i<n ; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    cout << *max_element(a.begin(),a.end()) << endl;
    cout << *min_element(a.begin(),a.end()) << endl;
    cout << accumulate(a.begin(),a.end(),0LL) << endl;

    return 0;
} 