/* In this Test I played with loops. */

// g++ -std=c++20 -Wall -Wextra -Wpedantic Test7.cpp -o program

// rm program

#include <iostream>

int main (void) {

  for (int i = 0; i < 12; i++ ) { 
    std::cout << "Lap: " << i + 1 << '\n';
  }

  return 0;
}