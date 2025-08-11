#include <iostream>
#include <vector>
#include <algorithm>

int main() {
	/*An element can be deleted from a vector using vector erase() but this method needs iterator to the element to be deleted.
	 If only the value of the element is known, then find() function is used to find the position of this element. */
	std::vector<char>v1 = { 'a', 'b', 'h', 't', 'g' };

	v1.pop_back();

	v1.erase(std::find(v1.begin(), v1.end(), 'h'));

	for (int i = 0; i < v1.size(); i++) {
		std::cout << v[i] << " ";
	}

	//The remove() function shift an element that have to be remove to the end of vector. The last element is then deleted by vector::pop_back() method.
	std::vector<int>v2 = { 7, 5, 6, 8 };
	
	std::remove(v2.begin(), v2.end(), 6);

	v2.pop_back();
	for (auto i : v2) {
		std::cout << i << " ";
	}
	//The vector clear() method is used when all the elements of the vector have to be removed.

	std::vector<int>v3 = { 1, 5, 7, 4 };

	v3.clear();

	for (int i : v3) {
		std::cout << i << " ";
	}


	return 0;
}