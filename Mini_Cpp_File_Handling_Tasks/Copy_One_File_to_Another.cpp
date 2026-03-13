#include <iostream>
#include <fstream>
#include <string>

int main() {

    std::ifstream input("input.txt");
    std::ofstream output("output.txt");

    std::string line;

    if (input.good() && output.good()) {
        while (std::getline(input, line)) {
            output << line << '\n';    
        }
    }

    input.close();
    output.close();

  return 0;
}
