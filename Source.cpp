#include <iostream>
#include <string>
 
class Counter {
private:

	int value;
public:
	Counter() { value = 1; }
	Counter(int start_value) { value = start_value; }

	void increment() { value++; }
	void decrement() { value--; }
	int get_value() {
		return value;
	}
};



int main() {

	int start = 1;

	std::string answer;
	std::cout << "Do you want to specify the initial value of the counter? " << std::endl;
	std::cin >> answer;
	if (answer == "yes") {
		std::cout << "Enter the initial value: " << std::endl;
		std::cin >> start;
	}
	Counter c(start);

	char command;

	while (true) {
		std::cout << "Enter command ('+', '-', '=' or 'x'): ";
		std::cin >> command;
		if (command == 'x') {
			std::cout << "Goodbye!" << std::endl;
			break;
		}
		if (command == '+') {
			c.increment();
		}
		else if (command == '-') {
			c.decrement();
		}
		else if (command == '=') {
			std::cout << c.get_value() <<std::endl;
		}
		else { std::cout << "Unknown command!" << std::endl; }
	}



	return 0;
}