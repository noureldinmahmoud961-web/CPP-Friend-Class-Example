#include <iostream>
#include <string>
using namespace std;

class student {
private:
	int age = 0;
	int grade = 0;
	int id = 0;
	string name = "unknown";
public:
	student(int a, int g, int i, string n) {

		age = a;
		grade = g;
		id = i;
		name = n;

	}
	friend class university;

};
class university {
public:
	void print(student ob){
		cout << "student name is:"<<ob.name<<endl;
		cout << "student age is:" << ob.age << endl;
		cout << "student id is:" << ob.id << endl;
		cout << "student grade is:" << ob.grade << endl;
	}
};
int main() {
	student ob1(19, 90, 692500, "nour");
	university ob2;
	ob2.print(ob1);
	
	return 0;

}
