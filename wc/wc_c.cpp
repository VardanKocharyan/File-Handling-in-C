#include <iostream>
#include <fstream>
#include <string>

int main() {
  
    std::ifstream input("input.txt");

    if (!input.good()) {
        std::cerr << "Error opening file." << std::endl;
        return 1;
    }

    char c;
    size_t char_count{};

    while ((input.get(c))) {
        ++char_count;
    }

    std::cout << "character: " << char_count << std::endl;

    input.close();
  return 0;
}
