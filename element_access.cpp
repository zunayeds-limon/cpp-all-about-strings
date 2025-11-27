#include <bits/stdc++.h>
using namespace std;
int main ()
{
    string s;
    cin >> s; 

    cout << s[0] << endl;  // prothom index er value ba char print krbe, ekhane H

    cout << s.at(0) << endl;  // normally use kori na amra eta, janar jonno janlam...ager tar motoi same kaj

    cout << s.back() << endl; // ekdom last er index er value ba character ta print kore, ekhane o print hbe

    cout << s.front() << endl;  // ekdom samner index er value ba char ta print korbe, ekhane H

    return 0;
}

