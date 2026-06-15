#include <iostream>
#include <string>
#include <limits>
#include <vector>
using namespace std;

class mennu{
	private:
		vector <string> add_food;
		vector <int> cost_food;
	public:
		mennu(vector <string> add_f, vector <int> cost_f)
					: add_food(add_f), cost_food(cost_f) {}
					
	void show() {
    for(size_t i = 0; i < add_food.size() && i < cost_food.size(); i++)
        cout << "Food ==> " << add_food[i] << " || Cost ==> " << cost_food[i] << "$. "<< endl;
	}
	
	int Read_Count(){
		cout << "You Enter [" << add_food.size() << "] Food and Cost." << endl;
	}
};

int main()
{
	vector <string> names;
	vector <int> costs;
	
	string answer;
	do{
		int count;
		cout << "Enter your count of food." << endl;
		cin >> count;
		
		cout << endl;
		
		string c;
		int a;
		
		cout << "Please Wright your \"foods\" and \"cost\" " << endl;
		for(int i = 0; i < count; i++)
		{
			cout << "Food " << i << ": ";
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			getline(cin, c);
			
			names.push_back(c);
	
			cout << "cost " << i << ": ";
			cin >> a;
			
			costs.push_back(a);
			
			cout << endl;
		}
			
		cout << "Would you like to continue?!!" << endl;
		cin >> answer;
						
		mennu m(names, costs);
		
		cout << endl;
		cout << "Your Foods and Costs." << endl;
		
		m.show();
		m.Read_Count();
		
	}while(answer == "yes" || answer == "Yes" || answer == "YES");
return 0;
}


