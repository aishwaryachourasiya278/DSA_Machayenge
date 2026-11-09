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

void mergedpyramid(int n){
    for(int i=0;i<=n;i++){
        for(int j=0;j<i+1;j++){
            cout<< "*";
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout<< "*";
        }
        cout<<endl;
    }
}

void binarytriangle(int n){
    for (int i=0;i<n;i++){
        int start;
        if(i%2==0){
            start =0;
        }
        else{
            start =1;
        }
        for(int j=0;j<=i;j++){
            cout<< start ;
            start =1-start;
        }
        cout<<endl;
    }
}

void numpyramid(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<< j+1;
        }
        for(int j=0;j<2*(n-i-1);j++){
            cout<< " ";
        }
        for(int j=i;j>=0;j--){
            cout<< j+1; 
        }
        cout<<endl;
    }
}

void numtriangle(int n){
    int count =1;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<< count <<" ";
            count++;
        }
        cout<<endl;
    }
}

void printchartriangle(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+i;ch++){
            cout<< ch <<" ";
        }
        cout<< endl;
    }
}

void invertedchartriangle(int n){
    for(int i=0;i<n;i++){
        for(char ch='A'; ch<='A'+n-i-1;ch++){
            cout<< ch <<" ";
        }
        cout<< endl;
    }
}

void pyramidalphatriangle(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<< "  ";   // 2 spaces: each letter below takes 2 columns ("A ")
        }
        char ch ='A';
        int breakpoint = (2*i+1)/2;
        for(int j=0;j<2*i+1;j++){
            cout<< ch<< " ";
            if (j<breakpoint){
                ch++;
            }
            else{
                ch--;
            }
        }
        cout<<endl;
    }
}

void reversealphatriangle(int n){
    for(int i=0;i<n;i++){
        for(char ch='A'+n-1;ch>='A'+n-i-1;ch--){
            cout<< ch <<" ";
        }
        cout<<endl;
    }
        
}

void hollowdiamondsquare(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout<<'*';
        }
        for(int j=0;j<2*i;j++){
            cout<<' ';
        }
        for(int j=0;j<n-i;j++){
            cout<<'*';
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<'*';
        }
        for(int j=0;j<2*(n-i-1);j++){
            cout<<' ';
        }
        for(int j=0;j<i+1;j++){
            cout<<'*';
        }
        cout<<endl;
    }
}

void butterfly(int n){
    for(int i=0;i<2*n-1;i++){
        // stars on each side: grows 1..n, then shrinks back to 1
        int stars = (i<n) ? i+1 : 2*n-1-i;
        int spaces = 2*(n-stars);   // gap in the middle
        for(int j=0;j<stars;j++){
            cout<<"*";
        }
        for(int j=0;j<spaces;j++){
            cout<<" ";
        }
        for(int j=0;j<stars;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

// Pattern 21: hollow square of stars
void hollowsquare(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            // star only on the border rows/columns
            if(i==0 || i==n-1 || j==0 || j==n-1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}

// Pattern 22: concentric number square
void numbersquare(int n){
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            // distance of (i,j) from the nearest edge
            int top = i;
            int left = j;
            int bottom = (2*n-2) - i;
            int right = (2*n-2) - j;
            int dist = min(min(top, bottom), min(left, right));
            cout<< n - dist << " ";
        }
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
    mergedpyramid(num);
    binarytriangle(num);
    numpyramid(num);
    numtriangle(num);
    printchartriangle(num);
    invertedchartriangle(num);
    pyramidalphatriangle(num);
    reversealphatriangle(num);
    hollowdiamondsquare(num);
    butterfly(num);
    hollowsquare(num);
    numbersquare(num);
    return 0;
}