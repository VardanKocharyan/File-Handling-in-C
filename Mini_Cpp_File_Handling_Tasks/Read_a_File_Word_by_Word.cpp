#include <iostream>
#include <fstream>

int main() {
  
    std::ifstream read("Word_by_Word.txt");
    
    if (read.is_open()) {
        std::string ss;
        while (read >> ss) 
            std::cout << ss << '\n';
    }
    std::cout << std::endl;

    read.close();
    

  return 0;
}
