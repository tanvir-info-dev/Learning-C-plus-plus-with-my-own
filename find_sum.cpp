#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n,k;
    cin >> n >> k;
    vector<int> a(n);
    for(int i=0 ; i<n ; i++){
        cin >> a[i];
    }
    // sort(a.begin(),a.end());
    for(int i=0,j=n-1;i<j;){
        if(a[j]+a[i]==k){
            cout << "Found";
            cout << endl << i;
            return 0;
        }
        else if(a[j]+a[i]<k){
            i++;
        }
        else{
            j--;
        }
    }

    return 0;
}