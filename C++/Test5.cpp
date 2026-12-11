/* In this Test I will do a system of questionary. */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test5.cpp -o program

// rm program

#include <iostream>
#include <string>

std::string Good_Answer = "EliasFCS";
std::string Second_Good_Answer = "EF71";
std::string User_Answer;


int main (void) {
  std::cout << "Who am I ?" << '\n';
  std::cin >> User_Answer;


  if (User_Answer == Good_Answer) {
    std::cout << "Good Answer !" << '\n';
    return 0;

  } else if (User_Answer == Second_Good_Answer) {
    std::cout << "Good Answer !" << '\n';
    return 0;

  } else {
    std::cout << "Wrong Answer !" << '\n';
    return -1;
    
  }

  return 0;
}