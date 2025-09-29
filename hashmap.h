#ifndef HASHMAP_H
#define HASHMAP_H

#include "student.h"

class hashmap {
    private:
        // hashmap is a pointer to an array of pointers (buckets) to linked lists of structs
        static int length;
        hashmap();
        ~hashmap();

    public:
        static int getLength();
        bool insertStudent(Student student);
        bool insertStudent(Student* student);
        bool removeStudent(string firstName, string lastName);
        bool getStudent(string firstName, string lastName);


};

#endif 