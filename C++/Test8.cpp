/* In this Test I broke loops before it reach its limit. */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test8.cpp -o program

// rm program


#include <iostream>

int main (void) {

  for (int i  = 0; i < 20; i++) {

    if (i == 10) {
      break;
    }

    std::cout << "Lap: " << i + 1 << '\n';
  }

  return 0;
}