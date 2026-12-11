/* In this Test I played with arrays. */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test9.cpp -o program

// rm program


#include <iostream>
#include <format>
#include <string>
#include <array>


std::array<int, 3> Numbers = {12, 32, 54};
std::array<char, 5> Characters = {'A', 'b', 'c', 'D', 'f'};
std::array<const char*, 4> Array = {"Test1", "Test2", "Test3", "Test4"};

int main (void) {
  std::cout << '\n';
  std::cout << "Numbers[3]: " << Numbers[2] << '\n';
  std::cout << "Characters[5]: " << Characters[1] << '\n';
  std::cout << "Array[]: " << Array[3] << '\n';
  std::cout << '\n';
  for (std::size_t i = 0; i < Numbers.size(); i++) {
  std::cout << std::format("Numbers[{}] {}\n", i + 1, Numbers[i]);
  }
  std::cout << '\n';
  for (std::size_t i = 0; i < Characters.size(); i++) {
  std::cout << std::format("Characters[{}] {}\n", i + 1, Characters[i]);
  }
  std::cout << '\n';
  for (std::size_t i = 0; i < Array.size(); i++) {
  std::cout << std::format("Array[{}] {}\n", i + 1, Array[i]);
  }
  std::cout << '\n';

  std::cout << "Size of Numbers: " << Numbers.size() << '\n';
  std::cout << "Size of Characters: " << Characters.size() << '\n';
  std::cout << "Size of Array: " << Array.size() << '\n';

  std::cout << '\n';

  

  return 0;
}