#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Replace this path with the full path to your LineUp.txt
    ifstream inputFile("C:\\Users\\omids\\Desktop\\LineUp.txt");

    // Check if the file opened successfully
    if (!inputFile) {
        cout << "Could not open LineUp.txt" << endl;
        return 1; // exit program if file not found
    }

    string name;
    string first;  // Alphabetically first student
    string last;   // Alphabetically last student
    int count = 0;

    // Read the first name to initialize first and last
    if (inputFile >> name) {
        first = name;
        last = name;
        count = 1;
    }

    // Read the rest of the names
    while (inputFile >> name) {
        count++;
        if (name < first) first = name; // Update first if name comes earlier alphabetically
        if (name > last) last = name;   // Update last if name comes later alphabetically
    }

    inputFile.close();

    // Output the results
    cout << "Number of students: " << count << endl;
    cout << "Student at the front of the line: " << first << endl;
    cout << "Student at the end of the line: " << last << endl;

    return 0;
}
