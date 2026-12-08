//#include <iostream> МОЙ НА 3
//#include <vector>
//
//class Worker {
//private:
//	static int counter_;
//	int id_;
//	std::string name_;
//	std::string gender_;
//	int age_;
//
//public:
//	Worker() : name_("null"), gender_("null"), age_(0) {
//		id_ = counter_;
//		counter_++;
//	};
//	
//	Worker(std::string name) : Worker() { name_ = name; };
//	Worker(std::string name, std::string gender) : Worker(name) { gender_ = gender; };
//	Worker(std::string name, std::string gender, int age) : Worker(name, gender) { age_ = age; };
//
//};
//
//int main() {
//	system("chcp 1251");
//
//	std::vector<Worker>workers(3);
//
//	workers.emplace_back("www", "qqq", 12);
//	workers.emplace_back("fff", "kkk");
//	workers.emplace_back("yyy");
//
//}

//#include<iostream>
//class Worker {
//private:
//	static int count_;
//	int id_;
//	std::string name_;
//	std::string gender_;
//	int age_;
//public:
//	Worker() : name_{ "null" }, gender_{ "null" }, age_{ 0 } {
//		id_ = count_;
//		count_++;
//	}
//	Worker(std::string name) : Worker() { name_ = name; };
//	Worker(std::string name, std::string gender) : Worker(name) { gender_ = gender; };
//	Worker(std::string name, std::string gender, int age) : Worker(name, gender) { age_ = age; };
//	void printWorker() {
//		std::cout << "Worker " << id_ << "\n\t" << name_ << "\n\t" << gender_ << "\n\t" << age_ << std::endl;
//	}
//};
//int Worker::count_ = 0;
//int main() {
//	system("chcp 1251");
//	Worker w1("Victor", "m", 33);
//	Worker w2("Anna", "f", 21);
//	Worker w3("Todd", "m");
//	Worker w4("Nessa");
//	w1.printWorker();
//	w2.printWorker();
//	w3.printWorker();
//	w4.printWorker();
//}