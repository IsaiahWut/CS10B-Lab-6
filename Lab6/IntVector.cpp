#include <iostream>
#include <stdexcept>
using namespace std;

#include "IntVector.h"

IntVector::IntVector(){
    _size = 0;
    _capacity = 0;
    _data = nullptr;
}

// IntVector::IntVector(unsigned capacity){
//     int valueInt = 0;
//     _size = capacity;
//     _capacity = capacity;
//     _data = new int[_capacity];

//     if(_capacity > 0){
//         for(unsigned int i = 0; i < _size; i++){
//             _data[i] = valueInt;
//         }
//     }
// }

IntVector:: IntVector(unsigned int capacity, int value){
    // This part is fine
    int valueInt;
    if(capacity <= 0){
        _capacity = 0;
        _size = 0;
    }
    else{
        _capacity = capacity;
        _size = capacity;
    }

    valueInt = value;

    // creating the dynamically allocated array
    if(capacity > 0){
        _data = new int[capacity];
    }
    

    // This will help populate the array
    for(unsigned int i = 0; i < _size; i++){
        _data[i] = valueInt;
    }
}

// Destructor
IntVector::~IntVector(){
    delete [] _data;
}

// Function returns the current size (not the capacity) of the IntVector object, which is the values stored in the _size member
unsigned IntVector::size() const{
    return _size;
}

// This function returns the current capacity (not the size) of the IntVector object, which is the value stored in the _capacity member 
unsigned IntVector::capacity() const{
    return _capacity;
}

// Returns whether the IntVector is emmpty (_size is 0)
bool IntVector::empty() const{
    if(_size == 0){
        return true;
    }
    else{
        return false;
    }
}

// This function will return the value stored in the element at the passed in index position. Your function should throw an outofrange exception if an 
// invalid index is passed in. An invalid index is an index greater than or equal to the size.
// FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME FIX ME
const int& IntVector::at(unsigned index) const{
    if(index >= _size){
        throw out_of_range("IntVector::at_range_check");
    }
    else{
        return _data[index];
    }
}

const int& IntVector::front() const{
    if(_size <= 0){
        throw out_of_range("IntVector::at_range_check");
    }
    return _data[0];
}

const int& IntVector::back() const{
    if(_size <= 0){
        throw out_of_range("IntVector::at_range_check");
    }
    return _data[_size - 1];
}