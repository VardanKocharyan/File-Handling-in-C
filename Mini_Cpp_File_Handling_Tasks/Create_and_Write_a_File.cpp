#include <iostream>
#include <fstream>

int main() {
    
    std::ofstream file("hello.txt");

    if (file.is_open()) {
        file << "Hello" << '\n';
        file << "This is my first file" << '\n';
        file << "C++ is cool" << std::endl;
        file.close();
    } else {
        std::cerr << "Error opening file" << std::endl;
    }

   return 0;
}
