/* In this Test I use the "std::getline()" function. */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test6.cpp -o program

// rm program

#include <iostream>
#include <string>

std::string complete_name;



int main (void) {
  std::cout << "What your complete name ?" << '\n';
  std::getline(std::cin, complete_name);

  std::cout << "Hi " << complete_name << '\n';

  return 0;
}