#include <iostream>
#include <vector>
#include <string>

std::vector<int> merge(const std::vector<int>& a, const std::vector<int>& b) { // Sort and merge
	std::vector<int> result;
	result.reserve(a.size() + b.size());
	size_t a_index = 0, b_index = 0;

	while (a_index < a.size() && b_index < b.size()) {
		if (a[a_index] <= b[b_index]) result.push_back(a[a_index++]);
		else result.push_back(b[b_index++]);
	}
	while (a_index < a.size()) result.push_back(a[a_index++]);
	while (b_index < b.size()) result.push_back(b[b_index++]);
	return result;

}

std::vector<int> mergeSort(const std::vector<int>& _source) {
	if (_source.size() <= 1) return _source; //stop recurion and return the smallest possible vector
	size_t mid = _source.size() / 2;
	// split 
	auto left = mergeSort(std::vector<int>(_source.begin(), _source.begin() + mid));
	auto right = mergeSort(std::vector<int>(_source.begin() + mid, _source.end()));
	return merge(left, right);
}


int main() {
	// TESTS
	std::vector<int> test = mergeSort(std::vector<int>{2, 6, 5, 1, 4, 3});
	for (int i : test) {
		std::cout << std::to_string(i) + " ";
	}
	std::cout << std::endl;

	std::vector<int> test2 = mergeSort(std::vector<int>{2,6,5,1,4});
	for (int i : test2) {
		std::cout << std::to_string(i) + " ";
	}
	std::cout << std::endl;

	std::vector<int> test3 = mergeSort(std::vector<int>{});
	for (int i : test3) {
		std::cout << std::to_string(i) + " ";
	}
	std::cout << std::endl;

	std::vector<int> test4 = mergeSort(std::vector<int>{10,2});
	for (int i : test4) {
		std::cout << std::to_string(i) + " ";
	}
	std::cout << std::endl;
}