#include <iostream>
#include <string.h>
#include "hashmap.h"
#include <vector>

using namespace std;

int main () {
    cout << "Welcome to the School Name Manager!\n";
    cout << "This application will take care of all the student's accounts in your school efficiently";
    cout << "\n\n\n Please insert a name of a student you wish to add :\n   ";
    
    hashmap* StudentDatabase = new hashmap();

    std::vector<std::string> firstNames = {"Andy", "John", "Jane", "Alice", "Bob", "Charlie"};
    std::vector<std::string> lastNames  = {"Bae", "Doe", "Smith", "Johnson", "Brown", "Davis"};
    

    // Insert all combinations
    for (const auto& first : firstNames) {
        for (const auto& last : lastNames) {
            StudentDatabase->insertStudent(first, last);
        }
    }

    StudentDatabase->printBuckets();

    while (true) {
        string firstName, lastName;
        cout << "\nFirst Name : ";
        cin >> firstName;
        if (!cin) { 
            break;
        }
        if (firstName == "quit") {
            break;
        }
        cout << "\nLast Name : ";
        cin >> lastName;
        if (!cin) { 
            break;
        }
        if (lastName == "quit") {
            break;
        }

        cout << "\n\nAdding " << firstName << " " << lastName << " to the database now!\n";
        StudentDatabase->insertStudent(firstName, lastName);

        cout << "\n\nPlease enter another name of a student you want to add or enter \"quit\" to exit the application\n\n   ";
        
    }
    cout << "Exiting the program ...";

    return 0;
}

