// grades dynamic;				  ==> <vector>
// persons name dynamic;		  ==> <vector>
// Average + Sum + Max + Min;     ==> <cmath>
// if(Avarage > 12) cout << fail; *
// if(Avarage < 12) cout << pass; *

// Tn == Templeate Name;
// Ta == Templeate Age;
// Tgs == Template grade(s);
// Tg == Template grade;
// Cg == Count of grades;
#include <iostream>
#include <string>
#include <vector>
#include <limits>
using namespace std;

class Person{
	private:
		string name;
		int age;
		vector <int> grades;
	public:
		void SetName(string n) { name = n; }
		void SetAge (int a) { age = a; }
		void SetGrades(const vector <int>& g) { grades = g; }
		
		void DisPlay() const{
			cout << "name " << name << endl;
			cout << "age " << age << endl;
			
			for(size_t x = 0; x < grades.size(); x++){
				cout << "Greades " << x + 1 << ": " << grades[x] << endl;
			}
		}
		void inputNAG();
};
//-------------------------------------------------------------------
void Person::inputNAG(){
			string Tn;
			
			cout << "print name: ";
			getline(cin, Tn);
			SetName(Tn);
			
			int Ta;
			
			cout << "Enter age: ";
			cin >> Ta;
			SetAge(Ta);
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			
			int Cg; 
			cout << "How many grades? ";
			cin >> Cg;
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			
			vector <int> Tgs;
			Tgs.reserve(Cg);
			cout << "Enter grades " << endl;
			for(int i = 0; i < Cg; i++){
				int Tg;
				cout << "Grades " << i + 1 << " :" ;
				cin >> Tg;
				Tgs.push_back(Tg);
				
				if(i < Cg - 1){
				}
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
			SetGrades(Tgs);
			}
}
		
int main()
{
	vector <Person> personList;
	int Cp;
	cout << "Enter Persons(just Count of Persons): ";
	cin >> Cp;
	
	cout << endl;
	
	cin.ignore(numeric_limits<streamsize>::max(), '\n');

	personList.reserve(Cp);
	for(int i = 0; i < Cp; ++i){
		cout << "Entering data for person " << (i + 1) << "..." << endl;
		Person p; // object movaghat;
		p.inputNAG();
		personList.push_back(p);
		cout << "-----------------" << endl;
	}
	cout << endl;
	cout << "information" << endl;
	
	for(size_t B = 0; B < personList.size(); ++B){
		personList[B].DisPlay();
		cout << endl;
	}
	return 0;
}

