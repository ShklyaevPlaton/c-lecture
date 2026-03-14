#include "config.hpp"
#include <iostream>

int main() {
	const int* p = &Config::kMax; // (2)
	std::cout << p << " - address " << *p << "\n";
}