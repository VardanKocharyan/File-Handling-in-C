#include <iostream>
#include <fstream>

int main() {

  std::ifstream read_line("Line_by_Line.txt");
  std::string line;

  if (read_line.is_open()) {
      while (std::getline(read_line, line))
          std::cout << line << '\n';  
  }

  read_line.close();

  return 0;
}
