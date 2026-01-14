#include <cmath>
#include <iostream>

bool isprime(int x) {

	if (x <= 1) return false;
	for (int i = 2; i * i <= x; i++) {

		if (x % i == 0) return false;

	}
}



	int main() {


		int x;
		
		std::cout << "num: ";
		std::cin >> x;



		for (int i = 2; i <= x; i++) {

			if (isprime(i)) {

				std::cout << i << "  -  ";

			}


		}
	
		

	}