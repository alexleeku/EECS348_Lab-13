//Program Name: main.cpp
//Description: Original and corrected versions of the function thats takes in an array representing attendance and determines if they fail based on if they missed at least 3 lectures
//Inputs: The arrays with ten values of either 1 or 0
//Outputs: Number of recorded absences
//Collaborators/Sources: Provided code
//Author: Alexander Lee
//Creation Date: 11/27/2025
//Questions 1-5
/*
#1) There is a fault in the program in the line "for (int i = 1; i < attendance_records.size(); ++i) {"
it starts at index 1 and not 0 causing the program to ignore lecture 1 and loop only 9 times insead of 10.
#2) There is no test case that will not execute the fault because it would only not run if the loop is never activated. But since the array has 10 values it will always run the loop and
always run into the faulty line of code.
#3) [1, 1, 1, 1, 1, 1, 1, 1, 1, 1]
#4) [0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
#5) [0, 0, 1, 1, 1, 1, 1, 1, 1, 0]
*/

#include <iostream> //Includes library for input output functions
#include <vector> //Includes vector container (dynamic array)
using namespace std; //Uses standard namespace so you don't have to type std

bool fail_lecture_buggy(const vector<int>& attendance_records) { //Original function that starts at index[1]
    int absent_count = 0; //Initializes absent_count as 0
    for (int i = 1; i < attendance_records.size(); ++i) { //Loops for indexes 1-9
        absent_count += (attendance_records[i] == 0); //Adds one to absent_count
    }
    return absent_count >= 3; //Returns true if absent_count is greater than or equal to 3
}

bool fail_lecture_correct(const vector<int>& attendance_records) { //Corrected function that starts at index[0]
    int absent_count = 0; //Initializes absent_count as 0
    for (int i = 0; i < attendance_records.size(); ++i) {//Loops for indexes 0-9
        absent_count += (attendance_records[i] == 0); //Adds one to absent_count
    }
    return absent_count >= 3; //Returns true if absent_count is greater than or equal to 3
}

int main() { //Main function to pass arrays to bool functions
    vector<vector<int>> test_cases = {
        {1,1,1,1,1,1,1,1,1,1}, //Test case for problem #3 fault executed and no error state
        {0,0,0,0,0,0,0,0,0,0}, //Test case for problem #4 fault executed, error state, and no failure
        {0,0,1,1,1,1,1,1,1,0} //Test case for problm #5 fault executed, error state, and failure
    };

    for (int t = 0; t < test_cases.size(); ++t) { //Loops fo rtest cases
        cout << "Test case #" << t+3 << ": "; //Displays test case numbers
        for (int val : test_cases[t]) cout << val << " ";//Prints the array
        cout << endl;
        cout << "Correct output: " << fail_lecture_correct(test_cases[t]) << endl; //Calls corrected function
        cout << "Buggy output:   " << fail_lecture_buggy(test_cases[t]) << endl; //Calls original function

        cout << "--------------------------" << endl; //Seperates test cases
    }

    return 0; //Ends program
}

