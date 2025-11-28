#include <iostream>
#include <list>
#include <string>
using namespace std;

class Student
{
	string name;
	int age;
public:
	Student(string n, int a)
	{
		name = n;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\t" << "Age: " << age << endl;
	}

	string GetName()
	{
		return name;
	}


};


ostream& operator<<(ostream& os, Student& obj)
{
	for (size_t i = 0; i < 1; i++)
	{
		os << obj.GetName();
	}
	return os;
}

int main()
{
	list<Student> arr;
	arr.push_back(Student("Gleb", 16));
	arr.push_back(Student("Gleb", 16));
	arr.push_back(Student("Gleb", 16));
	arr.push_back(Student("Gleb", 16));
	arr.push_back(Student("Gleb", 16));
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		(*ptr).Print();
	}

	cout << "---------------------------------Poisk";
	string name2;
	cout << "Enter a name: ";
	cin >> name2;
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		if ((*ptr).GetName() == name2)
		{
			cout << "Naideno: " << (*ptr).GetName();
			break;
		}
		else {
			cout << "Ne naideno" << endl;
			break;
		}
	}
	cout << "<<<<<\n";
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		cout << (*ptr) << "\t";
	}
}