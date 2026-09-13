#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {

  std::cout << "WELCOME TO GRATITUDE WRITER" << std::endl;

  std::cout << "Enter a gratitude line" << std::endl;

  std::vector<std::string> textLine;
  int n;

  std::cout << "Enter number of gratiudes u wish to enter" << std::endl;
  std::cin >> n;
  std::cin.ignore();

  for (int i = 0; i < n; i++) {
    std::string sentence;
    std::getline(std::cin, sentence);
    textLine.push_back(sentence);
  }
  std::cout << "Your gratitude is " << std::endl;:
  for (string word : textLine) {
    std::cout << word << std::endl;
  }
  return 0;
}
