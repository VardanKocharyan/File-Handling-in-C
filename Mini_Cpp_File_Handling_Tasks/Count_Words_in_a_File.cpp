#include <iostream>
#include <fstream>

int main() {

    std::ifstream read("Count_Words.txt");
    int wordsCount = 0;

    if (read.is_open()) {
        std::string word;
        while (read >> word) 
            ++wordsCount;
    }
    std::cout << wordsCount << std::endl;

    read.close();
    

  return 0;
}
