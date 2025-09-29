#include <iostream>
#include "hashmap.h"

using namespace std;

hashmap::hashmap() {
    this->length = 0;
};

int hashmap::getLength() {
    return length ? length : 0;
};

hashmap::~hashmap() {
    this->length = 0;
}