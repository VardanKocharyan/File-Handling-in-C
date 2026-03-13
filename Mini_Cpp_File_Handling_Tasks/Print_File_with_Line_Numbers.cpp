#include <iostream>
#include <string>
#include <fstream>

int main() {
  
    std::ifstream input("input.txt");
    std::ofstream output("output.txt");
    
    if (!input.good() && output.good()) {
        std::cerr << "Error opening files!!!" << std::endl;
        return 1;
    }

    size_t line_idx = 1;
    std::string line;

    while (std::getline(input, line)) {
        output << line_idx << ". " << line << '\n';
        ++line_idx;
    }

    input.close();
    output.close();


  return 0;
}
