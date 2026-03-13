#include <iostream>
#include <fstream>
#include <string>

int main() {

    std::ifstream input("input.txt");

    if (!input.good()) {
        std::cerr << "Error opening file!!!." << std::endl;
        return 1;
    }

    std::string longest;
    std::string word;
    size_t max = 0;

    while (input >> word) {
        if (word.size() > max) { 
            max = word.size();
            longest = word;
        }
    }

    std::cout << "Longest word: " << longest << std::endl;

    input.close();
    
  return 0;
}
