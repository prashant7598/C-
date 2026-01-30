#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Writing to the file
    ofstream obout("file.txt");
    if (!obout) {
        cerr << "Error opening file for writing." << endl; 
// cerr stands for "character error"(or console error) and is a standard output stream used to display error messages.

        return 1;
    }

    string name;
    cout << "Enter your name: ";
    cin >> name;

    obout << "Your name is " << name;
    obout.close();

    // Reading entire file content at once (no while loop)
    ifstream obin("file.txt");
    if (!obin) {
        cerr << "Error opening file for reading." << endl;
        return 1;
    }

    string content;
    getline(obin, content);  // Only reads one line (the whole file if it's a single line)
    
    cout << "The content of this file is: " << content << endl;

    obin.close();
    return 0;
}

