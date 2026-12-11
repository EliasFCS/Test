/* In this Test I play with variables */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test1.cpp -o program

// rm program


#include <iostream>
#include <string>

int Variable = 18;
int Variable1 = -98;
unsigned int Variable2 = 46;
short Variable3 = 2;
long Variable4 = 14254155343L;
long long Variable5 = 12983654663829L;
double Variable6 = 20.12;
long double Variable7 = 12.345L;
float Variable8 = 12.4f;
char Variable9 = 'C';
std::string Variable10 = "This is a string";
bool Variable11 = true;


int main (void) {
  std::cout << '\n';
  std::cout << "Variable: " << Variable << '\n';
  std::cout << '\n';
  std::cout << "Variable1: " << Variable1 << '\n';
  std::cout << '\n';
  std::cout << "Variable2: " << Variable2 << '\n';
  std::cout << '\n';
  std::cout << "Variable3: " << Variable3 << '\n';
  std::cout << '\n';
  std::cout << "Variable4: " << Variable4 << '\n';
  std::cout << '\n';
  std::cout << "Variable5: " << Variable5 << '\n';
  std::cout << '\n';
  std::cout << "Variable6: " << Variable6 << '\n';
  std::cout << '\n';
  std::cout << "Variable7: " << Variable7 << '\n';
  std::cout << '\n';
  std::cout << "Variable8: " << Variable8 << '\n';
  std::cout << '\n';
  std::cout << "Variable9: " << Variable9 << '\n';
  std::cout << '\n';
  std::cout << "Variable10: " << Variable10 << '\n';
  std::cout << '\n';
  std::cout << "Variable11: " << Variable11 << '\n';
  
  return 0;
}