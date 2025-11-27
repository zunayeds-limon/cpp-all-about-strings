#include <bits/stdc++.h>
using namespace std;
int main ()
{
    string s = "Hello";

    // for (int i=0; i<s.size(); i++)
    // {
    //     cout << s[i] << endl;  // i diye puro string a iterate korechi
    // }

    // string a 2type iterator. s.begin, s.end....ei 2 ta pointer muloto..

    //cout << *s.begin() << endl; //0th index er value print krbe, jehetu pointer tai direference kra lagche

    //cout << *s.end() << endl; //nul asbe, last char er porer ta print kore. 
    //cout << *(s.end()-1) << endl; //ebar last char o asbe output a. 

    // iterator diyeo puro string traverse and print kora jay
    // iterator muloto index chara jesob data ache oder khetre use hoy, traverse korte use hoy
    // example: 

    for (auto it = s.begin(); it<s.end(); it++)
    {
        cout << *it << endl;  //ekhane iterator diye puro string traverse korechi and print korechi
    }
    // iterator muloto 2 jaygay thake, string er shurute and sesher porer index a. string_input
    return 0;
}

