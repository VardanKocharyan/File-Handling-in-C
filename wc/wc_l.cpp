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

    size_t line_count{};
    while (std::getline(input, line)) {
        ++line_count;
    }

    std::cout << "lines: " << line_count << std::endl;

    input.close();

  return 0;
}
