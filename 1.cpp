//#include<iostream>
//#include<vector>
//class Point {
//private:
//	std::string name_;
//	int x_;
//	int y_;
//	int z_;
//public:
//	Point() : name_{ "null" }, x_{ 0 }, y_{ 0 }, z_{ 0 } {};
//	Point(std::string name, int x, int y, int z) : name_{ name }, x_{ x }, y_{ y }, z_{ z } {};
//	void editPoint() {
//		std::cout << "Введите имя точки: ";
//		std::string name; std::cin >> name; name_ = name;
//		std::cout << "Введите координату x точки: ";
//		int x; std::cin >> x; x_ = x;
//		std::cout << "Введите координату y точки: ";
//		int y; std::cin >> y; y_ = y;
//		std::cout << "Введите координату z точки: ";
//		int z; std::cin >> z; z_ = z;
//	}
//	void printPoint(){
//		std::cout << "Имя точки: " << name_ << std::endl;
//		std::cout << "Координата x точки: " << x_ << std::endl;
//		std::cout << "Координата y точки: " << y_ << std::endl;
//		std::cout << "Координата z точки: " << z_ << std::endl;
//	}
//};
//int main() {
//	system("chcp 1251");
//	std::vector<Point> points(3);
//	int choice = 0;
//	while (choice != 5) {
//		std::cout << "1. Вывести все точки. 2. Отредактировать точку. 3. Добавить точку 4. Удалить точку 5. Выход" << std::endl;
//		std::cin >> choice;
//		switch (choice) {
//		case 1:
//			if (points.size() > 0) {
//				for (int i = 0; i < points.size(); i++) {
//					points.at(i).printPoint();
//					std::cout << std::endl;
//				}
//			}
//			else std::cout << "Ошибка. Точек нет." << std::endl;
//			break;
//		case 2: {
//			std::cout << "Введите индекс точки, которую вы хотите отредактировать: " << std::endl;
//			int index; std::cin >> index;
//			if (points.size() > index && index >= 0) {
//				points.at(index).editPoint();
//			}
//			else std::cout << "Ошибка. Неверный индекс." << std::endl;
//			break;
//		}
//		case 3: {
//			std::cout << "Введите имя точки: ";
//			std::string name; std::cin >> name;
//			std::cout << "Введите координату x точки: ";
//			int x; std::cin >> x;
//			std::cout << "Введите координату y точки: ";
//			int y; std::cin >> y;
//			std::cout << "Введите координату z точки: ";
//			int z; std::cin >> z;
//			points.emplace_back(name, x, y, z);
//			break;
//		}
//		case 4: {
//			std::cout << "Введите индекс точки, которую вы хотите удалить: " << std::endl;
//			int index; std::cin >> index;
//			if (points.size() > index && index >= 0) {
//				points.erase(points.begin() + index);
//			}
//			else std::cout << "Ошибка. Неверный индекс." << std::endl;
//			break;
//		}
//		case 5:
//			std::cout << "Пока" << std::endl;
//			break;
//		default:
//			std::cout << "Ошибка. Неверный ввод." << std::endl;
//		}
//	}
//}