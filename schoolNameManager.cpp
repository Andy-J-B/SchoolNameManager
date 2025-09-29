#include <iostream>
#include <string.h>

using namespace std;

int main () {
    cout << "Welcome to the School Name Manager!\n";
    cout << "This application will take care of all the student's accounts in your school efficiently";
    cout << "\n\n\n Please insert a name of a student you wish to add :\n   ";

    string studentName;
    cin >> studentName;

    cout << "\n\nAdding " << studentName << "to the database now!\n";


    return 0;
}

