#include <bits/stdc++.h>
using namespace std;

void printRectangle(int n) {
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<< "* ";
        }
        cout<<endl;
    }
}

void printTriangle(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<< "* ";
        }
        cout<<endl;
    }
}

void printNumTriangle(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<< j+1<<" ";
        }
        cout<<endl;
    }
}

void printNumTriangle2(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<< i+1<<" ";
        }
        cout<<endl;
    }
}

void invertedstarTriangle(int n){
    for(int i=0;i<n;i++){
        for(int j=n-i;j>0;j--){
            cout<< "* ";
        }
        cout<<endl;
    }
}

void invertednumTriangle(int n){
    for(int i=0;i<n;i++){
        for(int j=1;j<=n-i;j++){
            cout<< j << " ";
        }
        cout<<endl;
    }
}

void pyramid(int n){
    for(int i=0;i<n;i++){
        // Print spaces
        for(int j=0;j<n-i-1;j++){
            cout<< " ";
        }
        // Print stars
        for(int j=0;j<2*i+1;j++){
            cout<< "*";
        }
        // Print spaces
        for(int j=0;j<n-i-1;j++){
            cout<< " ";
        }
        // Move to the next line after each row
        cout<<endl;
    }
}

void invertedpyramid(int n){
    for(int i=0;i<n;i++){
        // Print spaces
        for(int j=0;j<i;j++){
            cout<< " ";
        }
        // Print stars
        for(int j=0;j<2*(n-i)-1;j++){
            cout<< "*";
        }
        // Print spaces
        for(int j=0;j<i;j++){
            cout<< " ";
        }
        // Move to the next line after each row
        cout<<endl;
    }
}

int main(){
    int num;
    cin>>num;
    cout<< "Number is: "<< num <<endl;
    printRectangle(num);  
    printTriangle(num);
    printNumTriangle(num);
    printNumTriangle2(num);
    invertedstarTriangle(num);
    invertednumTriangle(num);
    pyramid(num);
    invertedpyramid(num);
    return 0;
}