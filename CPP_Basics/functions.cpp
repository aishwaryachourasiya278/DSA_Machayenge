#include <bits/stdc++.h>
using namespace std;
//Functions are used to modularize code
//Functions are used to increase readability of code
//Functions are used to avoid repeatability in code
//Void-> returns nothing
// return type-> returns something
// parameterised
// non parameterised

void printname(string name){
    cout << "Hey " << name <<  endl;
}

int sum(int num1, int num2){
    int result = num1 + num2;
    return result;
}

// Pass by value: function gets a COPY of num
void doubleByValue(int num){
    num = num * 2;
    cout << "Inside doubleByValue: " << num << endl;
}

// Pass by reference: '&' makes num refer to the ORIGINAL variable
void doubleByReference(int &num){
    num = num * 2;
    cout << "Inside doubleByReference: " << num << endl;
}

// Arrays are always passed by reference (actually the address of the
// first element is passed), so no '&' is needed. Changes affect the original.
void modifyArray(int arr[], int n){
    for(int i = 0; i < n; i++){
        arr[i] = arr[i] + 10;
    }
}

int main(){
    // string name;
    // cin >> name;
    // printname(name);
    // string name2;
    // cin >> name2;
    // printname(name2);
    int num1, num2;
    cin>> num1 >> num2;
    int result = sum(num1, num2);
    cout << result << endl;

    //Pass by value and pass by reference
    //Pass by value-> A copy of the actual parameter is passed to the function. Changes made to the parameter inside the function do not affect the actual parameter.
    //Pass by reference-> The address of the actual parameter is passed to the function. Changes made to the parameter inside the function affect the actual parameter.
    //Array is passed by reference to a function. Changes made to the array inside the function affect the actual array.

    int a = 5;
    doubleByValue(a);
    cout << "After doubleByValue, a = " << a << endl;      // still 5

    int b = 5;
    doubleByReference(b);
    cout << "After doubleByReference, b = " << b << endl;  // now 10

    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    modifyArray(arr, n);
    cout << "After modifyArray: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";                            // 11 12 13 14 15
    }
    cout << endl;

    return 0;
}

