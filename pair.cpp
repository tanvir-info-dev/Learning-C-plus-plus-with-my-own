#include <bits/stdc++.h>
using namespace std;
int main ()
{
    pair<int, string> student[5];
    // student.first = 10;
    // student.second = 20;
    student[0] = {10, "hello"};
    student[1] = {10, "hi"};
    student[2] = {10, "bye"};
    for(int i=0 ; i<3 ; i++){
        cout << student[i].first << endl;
        cout << student[i].second << endl;
    }

    return 0;
}