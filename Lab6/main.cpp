#include <iostream>

using namespace std;

#include "IntVector.h"

int main(){
    IntVector object1(2, -3);
    IntVector object2;
    IntVector object3(4);

    cout << "-----Testing object1------" << endl;
    cout << "Size: " << object1.size() << endl; //Expecting 2
    cout << "Capacity: " << object1.capacity() << endl; // expecting 2
    cout << "Empty: " << object1.empty() << endl; // expecting 0 - false
    cout << "Object1.at(0): " << object1.at(0) << endl; // expecting -3
    cout << "Front: " << object1.front() << endl; // expecting - 3
    cout << "Back: " << object1.back() << endl; // expecting -3

    cout << "-----Testing object2-----" << endl;

    cout << "Size: " << object2.size() << endl;
    cout << "Capacity: " << object2.capacity() << endl;
    cout << "Empty: " << object2.empty() << endl;
    //cout << "Object1.at(0): " << object2.at(0) << endl; // should throw exception
    // cout << "Front: " << object2.front() << endl; //  should throw exception
    // cout << "Back: " << object2.back() << endl; //  should throw exception

    cout << "----Testing object3-----" << endl;

    cout << "Size: " << object3.size() << endl; // expecting 4
    cout << "Capacity: " << object3.capacity() << endl; // expecting 4
    cout << "Empty: " << object3.empty() << endl; // should be not empty, false
    cout << "Object1.at(0): " << object3.at(0) << endl; // expecting 0
    cout << "Front: " << object3.front() << endl; // expecting 0
    cout << "Back: " << object3.back() << endl; // expecting 0


    

    return 0;
}

