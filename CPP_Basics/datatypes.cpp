#include <bits/stdc++.h>
using namespace std;

int main(){
    //To store integers, floats and doubles
    int x = 10; // assigning value to variable x
    long y = 15; // assigning value to variable y
    long long z = 20; // assigning value to variable z
    float w = 5.6;
    int r =9.8;
    cout << x << " " << y << " " << z << " " << w << " "<< r << endl;

    //To store strings use : string and getline() function to get line input from user
    string s1, s2;
    cin >> s1 >> s2; // taking input from user
    cout << "Hey " << s1 << " and " << s2 << endl; // printing the strings
    //To get line input from user,
    string str;
    getline(cin, str);
    cout<< str << endl;

    //Character data type is used to store single character. It is defined using char keyword.
    char ch = 'A', c; // assigning value to variable ch
    cin >> c; // taking input from user
    cout << ch << " "<< c<< endl;

    string str1 = "Hello"; // assigning value to variable str1
    int len = str1.length(); // getting length of string
    cout << "Length of string is: " << len << endl; // printing length of
    str1[len-1] ='a';
    cout << str1 << endl;
    return 0;
}
