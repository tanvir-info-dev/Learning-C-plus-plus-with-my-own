#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v(5);
    // v.push_back(10);
    // v.push_back(20);
    // v.push_back(30);
    // v.push_back(40);
    // v.pop_back();
    for(int i=0 ; i<5 ; i++){
        cin >> v[i];
    }
    // cout << v.front();
    // cout << v.back();
    // sort(v.begin(),v.end(),greater<int>());
    for(int i=0 ; v[i]<v.back() ; i++){
        cout << v[i] << " ";
    }
    // cout << v.size();

    return 0;
}