#include <iostream>
#include "hashmap.h"
#include "student.h"
#include <string.h>

using namespace std;

int hashmap::length = 0;



hashmap::hashmap() {
    length = 0;
    // buckets is an array of pointers to students
    Student** buckets = new Student*[this->amntOfBuckets];

    for (int i = 0; i < this->amntOfBuckets; i++ ) {
        buckets[i] = nullptr;
    }

    this->buckets = buckets;
};

hashmap::~hashmap() {
    
    this->resetBuckets();
    length = 0;
}

void hashmap::resetBuckets() {
    // Only frees buckets
    for (int i = 0; i < this->amntOfBuckets; i++ ) {
        Student* currStudent = buckets[i];
        while(currStudent) {
            Student* nextStudent = currStudent->nextStudent;
            delete currStudent;
            currStudent = nullptr;
            currStudent = nextStudent;
        }
    }

    delete[] buckets;
    buckets = nullptr;
}

int hashmap::getLength() {
    return length ? length : 0;
};

bool hashmap::isEmpty() {
    return length == 0;
}

int hashmap::hashFunction(string firstName, string lastName) {
    int totalLength = firstName.length() + lastName.length();

    int asciiSum = static_cast<int>(firstName[0]) + static_cast<int>(lastName[0]);

    int hashValue = (totalLength + asciiSum) % amntOfBuckets;

    return hashValue;
}

bool hashmap::insertStudent(string firstName, string lastName) {
    if (this->length >= this->amntOfBuckets) {
        this->extendBuckets();
    }
    int hashValue = this->hashFunction(firstName, lastName);

    Student* newStudent = new Student(firstName, lastName);
    newStudent->nextStudent = buckets[hashValue];
    buckets[hashValue] = newStudent;
    length += 1;

    return true;
};

bool hashmap::extendBuckets() {
    int oldBucketCount = this->amntOfBuckets;
    int newBucketCount = oldBucketCount * 2;

    Student **newBuckets = new Student*[newBucketCount]();
    // ^ initializes all to nullptr

    for (int i = 0; i < oldBucketCount; i++) {
        Student* currStudent = this->buckets[i];
        while (currStudent != nullptr) {
            Student* nextStudent = currStudent->nextStudent; // save before relinking

            int newHashValue = this->hashFunction(currStudent->firstName, currStudent->lastName) % newBucketCount;

            // insert at head of new bucket’s linked list
            currStudent->nextStudent = newBuckets[newHashValue];
            newBuckets[newHashValue] = currStudent;

            currStudent = nextStudent;
        }
    }

    delete[] this->buckets;  // free old bucket array only
    this->buckets = newBuckets;
    this->amntOfBuckets = newBucketCount;

    return true;
}


bool hashmap::removeStudent(string firstName, string lastName) {
    int hashValue = this->hashFunction(firstName, lastName);

    Student* currStudent = buckets[hashValue];
    Student* previousStudent = nullptr;

    while (currStudent != nullptr) {
        if (currStudent->firstName == firstName && currStudent->lastName == lastName) {
            if (previousStudent) {
                previousStudent->nextStudent = currStudent->nextStudent;
            } else {
                buckets[hashValue] = currStudent->nextStudent;
            }
            
            delete currStudent;
            currStudent = nullptr;
            length -= 1;

            
        }
        previousStudent = currStudent;
        currStudent = currStudent->nextStudent;

    }

    return false;
};

Student* hashmap::getStudent(string firstName, string lastName) {
    int hashValue = this->hashFunction(firstName, lastName);

    Student* currStudent = buckets[hashValue];
    
    while (currStudent != nullptr) {
        if (currStudent->firstName == firstName && currStudent->lastName == lastName) {
            return currStudent;
        }
        currStudent = currStudent->nextStudent;
    }
    return nullptr;

}



void hashmap::printBuckets() const {
    for (int i = 0; i < amntOfBuckets; i++) {
        std::cout << "Bucket " << i << ": ";
        Student* curr = buckets[i];
        if (!curr) {
            std::cout << "(empty)";
        } else {
            while (curr) {
                std::cout << "[" << curr->firstName << " " << curr->lastName << "]";
                if (curr->nextStudent) std::cout << " -> ";
                curr = curr->nextStudent;
            }
        }
        std::cout << std::endl;
    }
}
