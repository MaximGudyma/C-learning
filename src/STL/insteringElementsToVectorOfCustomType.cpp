#include <iostream>
#include <vector>

class A {
public:
	int a;
	A(int x = 0) {
		a = x;
	}
	A(const A& other) {
		a = other.a;
		std::cout << a << "'s CC called\n";
	}
};

int main() {
	std::vector<A> v;

	v.reserve(5);

	v.emplace_back(1);
	v.emplace_back(9);

	v.push_back(5);

	return 0;
} 