#include <iostream>
#include <fstream>

int main() {

    std::ofstream append_file("app.txt", std::ios::app);

    if(!append_file.is_open()) {
        std::cerr << "Error opening file!!!" << std::endl;
        return 1;
    }

    std::string input;
    std::cout << "Enter the text for input(write \"exit\" to exit)" << std::endl;

    while (std::getline(std::cin, input) && input != "exit") {
        append_file << input << std::endl;
        std::cout << "Input the next line: ";
    }

    append_file.close();

  return 0;
}
