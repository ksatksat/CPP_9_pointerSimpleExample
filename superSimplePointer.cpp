#include <iostream>
int main()
{
    /*A pointer in C++ is a variable that stores the memory address of another variable. Instead of holding a direct value like an integer or a character, a pointer "points" to the location in memory where the actual data is stored. This allows for direct memory manipulation and efficient data access. */
    int var = 10;
    /*Dereference Operator (*): Also known as the indirection operator, the asterisk is used to access or modify the value stored at the memory address the pointer is pointing to.*/
    int *ptr; // Declaration of a pointer to an integer
    /*Address-of Operator (&): This operator is used to get the memory address of a variable.*/
    ptr = &var; // Assigns the address of 'var' to 'ptr'
    std::cout << "\nThis is var = " << var;
    // Using the previous pointer 'ptr'
    int value = *ptr; // 'value' now holds 10 (the value stored at 'var's address)
    std::cout << "\nThis is value = " << value;
    *ptr = 20; // The value of 'var' is now changed to 20
    std::cout << "\nThis is var = " << var;
    std::cout << "\nThis is value = " << value;
    return 0;
}