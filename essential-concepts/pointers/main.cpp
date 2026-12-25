#include <iostream>
#include <iterator>
using namespace std; 

int main() {
    int a = 10;
    int *p; // declaration of pointer variable
    p = &a; // initialization of pointer variable with address of a variable

    cout << &p << endl; // address
    cout << *p << endl; // value in address i.e. dereferencing 

    // allocate pointer to heap memory. Doesn't get deallocated when it goes out of scope
    p = new int[5] {1,2,3,4,5}; 
    cout << "pointer variable p: " << p << endl;
    cout << "dereferencing p: " << *p << endl;

    cout << "looping through p" << endl;
    for (int i = 0; i < 5; i++) {
        cout << p[i] << endl;
    }
    delete []p;
    cout << p << endl;

    return 0;
}
