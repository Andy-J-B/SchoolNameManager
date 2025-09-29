#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;
struct Student {
    // largest bytes at top
    string firstName;
    string lastName;
    int age;
    Student* nextStudent;

    Student(string f, string l) : firstName(f), lastName(l), age(15), nextStudent(nullptr) {}
    Student(string f, string l, int a) : firstName(f), lastName(l), age(a), nextStudent(nullptr) {}
    Student(string f, string l, int a, Student* next) : firstName(f), lastName(l), age(a), nextStudent(next) {}
};

#endif 