#include <iostream>
//
// Created by rain on 05/12/2026.
//
int main () {
    int x;  // define an integer variable named x (preferred)
    int y,z; // define two integer variables, named y and z
    int width;  // define an integer variable named widt
    width = 5; // assignment of value 5 into variable width
    int height {20}; // define variable width and initialize with initial value 20
    std::cout << width; // print 5

    [[maybe_unused]] int zzz{111};

    width = 10; // re assign

    std::cout << width; // print 10
    std::cout << height; // print 20


    int a;         // default-initialization (no initializer)

    // Traditional initialization forms:
    int b = 5;     // copy-initialization (initial value after equals sign)
    int c ( 6 );   // direct-initialization (initial value in parenthesis)

    // Modern initialization forms (preferred):
    int d { 7 };   // direct-list-initialization (initial value in braces)
    int e {};      // value-initialization (empty braces)

    return 0;
}

// Q: When should I initialize with { 0 } vs {}?

// Use direct-list-initialization when you’re actually using the initial value:

//int x { 0 };    // direct-list-initialization with initial value 0
//std::cout << x; // we're using that 0 value here
//Use value-initialization when the object’s value is temporary and will be replaced:

//int x {};      // value initialization
//std::cin >> x; // we're immediately replacing that value so an explicit 0 would be meaningless