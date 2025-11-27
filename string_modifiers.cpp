#include <bits/stdc++.h>
using namespace std;
int main ()
{

    // pushback, popback, append, +=

    string s = "Hello";
    string s2 = "Nai";

    //s += s2;
    s.append(s2);   //ager line er moto same kaj ei func diya kora jay

    //s.push_back('a');   // last a ekta a add kore dibe
    // uporer oita evabeo kora jay:
    //s+='b';
    // ekhane char e push kora jay, multiple char push kra jay na

    //s[5] = 'A';    // size er baire giye evabe eta possible na.
    
    //s.pop_back();   // output dibe Hell, o remove hoye jabe

    cout << s << endl;
    return 0;

}

