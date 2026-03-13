#include <iostream>
#include <fstream>
#include <string>

int main() {
  
    std::ifstream input("input.txt");
    std::string line;

    if (!input.good()) {
        std::cerr << "Error opening file." << std::endl;
        return 1;
    }

    size_t word_count{};
    while (input >> line) {
        ++word_count;
    }

    std::cout << "word: " << word_count << std::endl;

    input.close();

  return 0;
}
