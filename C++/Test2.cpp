/* In this Test I made a program that print the size of a Variable in octal. */

#include <iostream>
#include <string>

int Variable = 22;
char Variable1 = 'E';
std::string Variable2 = "AZVZHZVEJEJKK";


int main (void) {
  std::cout << '\n';
  std::cout << "Variable: " << sizeof(Variable) << '\n';
  std::cout << '\n';
  std::cout << "Variable1: " << sizeof(Variable1) << '\n';
  std::cout << '\n';
  std::cout << "Variable2: " << sizeof(Variable2) << '\n';
  std::cout << '\n';
  std::cout << "Total:" << sizeof(Variable) + sizeof(Variable1) + sizeof(Variable2) << '\n';
}