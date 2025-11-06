#include "Searching.h"
#include <iostream>
#include <vector>
#include <array>

int main() {
	std::vector<int> v { 2,4,7,9,12,15,15,15,15,15,29,70,80,80 };
	std::array<int, 14> a = { 2,4,7,9,12,15,15,15,15,15,29,70,80,80 };
	

	std::cout << "binarySearchFirst(vector, 12): " << binarySearchFirst(v, 12) << std::endl ;
	std::cout << "binarySearchFirst(array, 15): " << binarySearchFirst(a, 15) << std::endl;

	return 0;
}