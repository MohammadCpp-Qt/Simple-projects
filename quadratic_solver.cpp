#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string answer;
	do{
	
	double a, b, c;
	
    cout << "\"a\" must be non-zero (can be positive or negative)" << endl;
	cout << "Enter a:";
	cin >> a;
	
	if(a==0){
		cout << "a must not 0" << endl;
		cout << " GO OUT!";
		return 1;
	}
	cout << endl;
	
	cout << "You can enter \"b\" as either positive or negative. "<<endl;
	cout << "Enter b:";
	cin >> b;
	
	cout << endl;
	
	cout << "You can enter \"c\" as either positive or negative. "<<endl;
	cout << "Enter c:";
	cin >> c;
	
	double Delta;
	Delta = b*b-4*a*c;
	cout << endl;
	cout << "Moadel: (" << a << ")x^2 + (" << b << ")x + (" << c << ") = 0" << endl;
	cout << setw(10) << "a"
		 << setw(9)  << "b"
		 << setw(7)  << "c";
	
	cout << endl; 
	cout <<" Delta is: " << Delta;
	cout << endl;
	
	double x1, x2;
	if(Delta > 0){
		x1 = (-b +sqrt(Delta)) / (2*a);
		x2 = (-b -sqrt(Delta)) / (2*a);
	
    cout << "Delta is positive -> two real solutions:" << endl;
	cout << " x1 = " << x1 << endl; 
	cout << " x2 = " << x2 << endl;
	}
	else if(Delta == 0){
		x1 = -b / (2*a);
		cout << " The Delta had 1 answer Truth"<< endl;
		cout << "x1 = x2 =" << x1 << endl;
	}
	else {
       
        double realPart = -b / (2 * a);
        double imaginaryPart = sqrt(-Delta) / (2 * a);
        
        cout << "tow answer mokhtalet:" << endl;
        cout << "x1 = " << realPart << " + " << imaginaryPart << "i" << endl;
        cout << "x2 = " << realPart << " - " << imaginaryPart << "i" << endl;
    }
    	cout << "Would you like to continue?(Yes/No)" <<endl;
		cin >> answer;
		if(answer == "no" || answer == "NO" || answer == "No")
		{
            cout << "You don't want to continue. I won't insist :)" << endl;
			cout << "Bye baby!";
		}
	}while(true);
	return 0;
}

