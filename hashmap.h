#ifndef HASHMAP_H
#define HASHMAP_H

#include "student.h"

class hashmap {
    private:
        // hashmap is a pointer to an array of pointers (buckets) to linked lists of structs
        static int length;
        int amntOfBuckets = 10;
        Student** buckets;
        int hashFunction(string firstName, string lastName);
        Student* getStudent(string firstName, string lastName);
        bool extendBuckets();
        void resetBuckets();

    public:
        hashmap();
        ~hashmap();
        static int getLength();
        static bool isEmpty();
        // reference
        bool insertStudent(string firstName, string lastName);

        // pointer
        bool removeStudent(string firstName, string lastName);

        void printBuckets() const;


};

#endif 