#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n;
    cin >> n;
    vector<int> a(n),p(n);
    for(int i=0 ; i<n ; i++){
        cin >> a[i];
        if(i==0)
            p[i]=a[i];
        else
            p[i]=p[i-1]+a[i];

    }
    int l,r;
    cin >> l >> r;
    int sum;
    if(l==0){
        sum=p[r];
    }
    else{
        sum=p[r]-p[l-1];
    }
    cout << sum;

    return 0;
}