#include <iostream>
#include <vector>
using namespace std;

struct person {
	int id, age;
	string name, hometown;
};

void Show(vector<person> p) {
	if (p.size() == 0)
		cout << " an empty list " << endl;
	else {
		for (int i = 0; i < p.size(); i++) {
			cout << " \t+ Hometown : " p[i].hometown << endl;
			cout << " \t+ Id: " << p[i].id << endl;
			cout << " \t+ Name: " << p[i].name << endl;
			cout << " \t+ Age: " << p[i].age << endl;
		}
	}
}

void main() {
	vector <person> list;
	do {
		system("cls");
		cout << " ----HUMAN RESOURCE MANAGEMENT ---- " << endl
		cout << " 1.Show person list" << endl;
		cout << " 2.Add a person" << endl;
		cout << " 3.Remove a personby id" << endl;
		cout << " 4.Find people by name" << endl;
		cout << " 5.Export to file" << endl;
		cout << " 6.Import to file" << endl;
		cout << " 0.Quit" << endl;
		cout << " ------------------- " << endl;
		cout << " your command " << endl;
		int cmd;
		cin >> cmd;
		switch (cmd) {
		case 1: {
			Showlist()
			break;
		}
		case 2: {
			person a;
			cout << " Id: ";
			cin >> a.Id;
			cout << " Name: ";
			cin >> a.name;
			cout << " Age: ";
			cin >> a.Age;
			cout << " hometown: ";
			cin >> a.hometown;
		}
		case 3: {
			break;
		}
		case 4: {
			break;
		}
		case 5: {
			break;
		}
		case 6: {
			break;
		}
		case 0: {
			return 0;
		}
		default: {
			cout << "Your command isn't found.Try again " << endl;
		}
		}
		cout << " press enter to continue ... " << endl;
		cin.ignore();
		cin.get();
		while (true)
	}




}