#include <iostream>

int test_glo=33;

int main(int, char**){
    int tst = 42;
    std::cout << "Hello, from cmake_ninja 2!\n";
    std::cout << "The answer is: " << test_glo << std::endl;
    return 0;
}
