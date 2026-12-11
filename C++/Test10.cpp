/* In this Test I played with strings function and variables. */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test10.cpp -o program

// rm program


#include <iostream>
#include <string>

std::string Word1 = "Hello";
std::string Word2 = "World";

char Character = '!';

std::string line = Word1 + ' ' + Word2 + Character;

int main (void) {
  line.append(" ,again");
  std::cout << line << '\n';
}