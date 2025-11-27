#include <bits/stdc++.h>
using namespace std;
int main ()
{
    string s = "Hello World";

    cout << "Output: " << s << endl; 
    cout << "Size: " << s.size() << endl;         // string class er object holo s, and size holo built in funciton
    cout << "Maximum Size: " << s.max_size() << endl;     // 10^6 porjonto normally rakhte pare ei max, globally 10^7
    cout << "Capacity: " << s.capacity() << endl;
    //s.clear();                       
    //cout << s << endl;              // string clear kore dey ei function a, mane faka. 
    cout << "Empty or not: " << s.empty() << endl;        // eta 0 return korbe, mane false, mane empty na..true hole 1 print korto
    //s.resize(4);                    // Hell output hobe, karon 4 dichi size 
    s.resize(20, 'X');                // size barano hoiche but value to nai, tai oijaygay garbage value thakbe, garbage caina tai x bosaiya dichi
    cout << "After Resized: " << s << endl;                
    
    return 0;
}

