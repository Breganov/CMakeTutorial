// A simple program that computes the square root of a number
#include <iostream>
#include <string>

#include <MathFunctions.h>

int main(int argc, char *argv[]) {
  if (argc < 2) {
    std::cout << "Usage: " << argv[0] << " number" << std::endl;
    return 1;
  }

  double const inputValue = std::stod(argv[1]);

  double const outputValue = mathfunctions::sqrt(inputValue);
  std::cout << "The square root (with T) of " << inputValue << " is "
            << outputValue << std::endl;
}
