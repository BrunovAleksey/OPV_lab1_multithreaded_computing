#include <iostream>
#include <thread>

/*
void increment(int n) {
	for (int i = 0; i < 5; i++) {
		std::cout << i + 1 << std::endl;
		std::this_thread::sleep_for(std::chrono::milliseconds(300));
	}
}
int main() {
	std::thread t1(increment, 1);
	std::thread t2(increment, 2);
	for (int i = 0; i < 5; i++) {
		std::cout << "I'm main thread and I'm working" << i + 1 << std::endl;
		std::this_thread::sleep_for(std::chrono::milliseconds(150));
	}
	t1.join();
	t2.join();
	
	return 0;
}
*/



void increment(int n) {
	for (int i = 0; i < 5; i++) {
		std::cout << i + 1 << std::endl;
		std::this_thread::sleep_for(std::chrono::milliseconds(n));
	}
}
int main() {
	std::thread t1(increment, 200);
	std::thread t2(increment, 800);
	for (int i = 0; i < 5; i++) {
		std::cout << "I'm main thread and I'm working" << i + 1 << std::endl;
		std::this_thread::sleep_for(std::chrono::milliseconds(150));
	}
	t1.join();
	t2.detach();
	std::this_thread::sleep_for(std::chrono::seconds(3));


	return 0;
}

