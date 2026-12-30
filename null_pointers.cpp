#include <iostream>
// Nullptr is special type of keyword to assisgn nothing to a pointer 
// to test out things.
// Here, there is a joke "Never dereference a Null pointer", this means you are
// pointing to something that do not even exist. XD...
int main()
{
    int *pointer = nullptr;
    int x = 123;
    // if we only do *pointer = nullptr;(JOKE:)
    // std::cout << *pointer;
    pointer = &x;

    if(pointer == nullptr){
        std::cout << "address was not assigned!\n";
    }
    else{
        std::cout << "address was assigned!\n";
        std::cout << *pointer;
    }

    return 0;
}