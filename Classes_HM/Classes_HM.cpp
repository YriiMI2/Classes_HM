
#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

class Student
{
private:

	string name;
	int age;
	double averageGrade;

public:

	Student():name("undefined"), age(1), averageGrade(0) {

	}

	Student(string name, int age, double averageGrade):name(name) {
		Age(age);
		AverageGrade(averageGrade);
	}

	string Name() {
		return name;
	}
	void Name(string name) {
		this->name = name;
	}

	int Age() {
		return age;
	}
	void Age(int age) {
		if (age < 1) {
			this->age = 1;
		}
		else this->age = age;
	}

	double AverageGrade() {
		return averageGrade;
	}
	void AverageGrade(double averageGrade) {
		if (averageGrade < 0) this->averageGrade = 0;
		else if (averageGrade > 100) this->averageGrade = 100;
		else this->averageGrade = averageGrade;
	}

	void output(ostream& os) const {

		os << name << ' ' << age << ' ' << averageGrade;

	}

	void input(string name, int age, double averageGrade) {
		Name(name);
		Age(age);
		AverageGrade(averageGrade);
	}
	void input(istream& is) {
		string tmp;
		cin >> tmp;
		Name(tmp);
		int age;
		cin >> age;
		Age(age);
		double avg;
		cin >> avg;
		AverageGrade(avg);
	}

	bool isExelent() {
		return averageGrade >= 90;
	}
};

ostream& operator<< (ostream& os, const Student& student) {
	student.output(os);
	return os;
}

istream& operator>> (istream& is, Student& student) {
	student.input(is);
	return is;
}


void Task1_main() {

	Student student;

	cout << "Введіть ім'я студента, його вік та середній бал: ";
	cin >> student;

	string message = student.isExelent() ? " " : " не ";
	cout << "Студент: " << student << message << "є відмінником" << endl;
}


////


class MyRectangle {

private:
	double width;
	double heigth;

public:
	MyRectangle():width(0), heigth(0) {

	}
	MyRectangle(double width, double height = 1) {
		Width(width);
		Heigth(height);
	}

	void Width(double width) {
		if (width < 0) width = 1;
		this->width = width;
	}
	double Width() {
		return width;
	}

	void Heigth(double heigth) {
		if (heigth < 0) heigth = 1;
		this->heigth = heigth;
	}
	double Heigth() {
		return heigth;
	}

	double getPerimetr() {
		return 2 * (heigth + width);
	}
	double getArea() {
		return heigth * width;
	}

	void input(istream& is) {
		double h, w;
		is >> w >> h;
		Width(w);
		Heigth(h);
	}
	void input(double width, double heigth) {
		Width(width);
		Heigth(heigth);
	}

	void output(ostream& os) const {
		os << width << " " << heigth;
	}

};

ostream& operator<< (ostream& os, const MyRectangle& rectangle) {
	rectangle.output(os);
	return os;
}

istream& operator>> (istream& is, MyRectangle& rectangle) {
	rectangle.input(is);
	return is;
}


void Task2_main() {

	MyRectangle rectangle;

	cout << "Введіть ширину та висоту прямокутника: ";
	cin >> rectangle;

	cout << "Прямокутник (ширина висота): " << rectangle << '\n';
	cout << "Площа: " << rectangle.getArea() << '\n';
	cout << "Периметр: " << rectangle.getPerimetr() << '\n';

}

int main()
{

	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

//	Task1_main();
	
	Task2_main();
}
