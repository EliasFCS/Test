/* In this Test I made a function that do calculs with 2 numbers, with calcul mod selection. */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test3.cpp -o program

// rm program


#include <iostream>



constexpr int addition (int a, int b) {
  return a + b;
}

constexpr int substraction (int a, int b) {
  return a - b;
}

constexpr int multiplication (int a, int b) {
  return a * b;
}

constexpr int division (int a, int b) {
  return a / b;
}

constexpr int stay (int a, int b) {
  return a % b;
}



int main (void) {
  unsigned int calcul_mod = 0;
  int a, b;
  std::cout << "Choose a mod;  '1: Addition', '2: Substraction', '3: Multiplication', '4: Division', '5: Stay'" << '\n';
  std::cin >> calcul_mod;

  if (calcul_mod == 1) {

    std::cout << "Mod: Addition" << '\n';

    std::cout << "Choose a first number" << '\n';
    std::cin >> a;
    std::cout << "Choose a second number" << '\n';
    std::cin >> b;

    std::cout << addition(a, b) << '\n';

    return 0;

  } else if (calcul_mod == 2) {

    std::cout << "Mod: Substraction" << '\n';

    std::cout << "Choose a first number" << '\n';
    std::cin >> a;
    std::cout << "Choose a second number" << '\n';
    std::cin >> b;

    std::cout << substraction(a, b) << '\n';

    return 0;

  } else if (calcul_mod == 3) {

    std::cout << "Mod: Multiplication" << '\n';

    std::cout << "Choose a first number" << '\n';
    std::cin >> a;
    std::cout << "Choose a second number" << '\n';
    std::cin >> b;

    std::cout << multiplication(a, b) << '\n';

    return 0;

  } else if (calcul_mod == 4) {

    std::cout << "Mod: Division" << '\n';

    std::cout << "Choose a first number" << '\n';
    std::cin >> a;
    std::cout << "Choose a second number" << '\n';
    std::cin >> b;

    std::cout << division(a, b) << '\n';

    return 0;

  } else if (calcul_mod == 5) {

    std::cout << "Mod: Stay" << '\n';

    std::cout << "Choose a first number" << '\n';
    std::cin >> a;
    std::cout << "Choose a second number" << '\n';
    std::cin >> b;

    std::cout << stay(a, b) << '\n';

    return 0;

  } else {
    return -1;
  }

  return 0;
}