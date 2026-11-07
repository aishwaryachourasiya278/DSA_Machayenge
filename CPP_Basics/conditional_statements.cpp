#include <bits/stdc++.h>
using namespace std;

int main(){
    //if else
    // int age;
    // cin >> age;
    // if(age >= 18){
    //     cout << "You are eligible to vote." << endl;
    // }
    // else if(age<18){
    //     cout << "You are not eligible to vote." << endl;
    // }
    // else{
    //     cout << "Invalid age." << endl;
    // }
    //Else is not mandatory. We can use if statement without else statement.
    // Grading system of school
    // int marks;
    // cout <<"Enter marks: ";
    // cin >> marks;
    // if(marks >= 90){
    //     cout << "Grade A" << endl;
    // }
    // else if(marks >= 80){
    //     cout << "Grade B" << endl;
    // }
    // else if(marks >= 70){
    //     cout << "Grade C" << endl;
    // }
    // else if(marks >= 60){
    //     cout << "Grade D" << endl;
    // }       
    // else{
    //     cout << "Grade F" << endl;
    // }
    //Else if ladder is used to check multiple conditions. It is used when we have more than two conditions to check. If the first condition is true, the rest of the conditions are not checked. If the first condition is false, the second condition is checked and so on. If all the conditions are false, the else block is executed.
    //Else if is faster than single if statements because it stops checking conditions as soon as one condition is true. In single if statements, all conditions are checked even if one condition is true.


    int day;
    cin >> day;
    switch(day){
        case 1:
            cout << "Monday" << endl;
            break;
        case 2:
            cout << "Tuesday" << endl;
            break;
        case 3:
            cout << "Wednesday" << endl;
            break;
        case 4:
            cout << "Thursday" << endl;
            break;
        case 5:
            cout << "Wednesday" << endl;
            break;
        case 6:
            cout << "Saturday" << endl;
            break;
        case 7:
            cout << "Sunday" << endl;
            break;
        default:
            cout << "Invalid day" << endl; //No need to add break here because it is the last statement in the switch block. If we add break here, it will not cause any error but it is not necessary.
    }       
    return 0;
}