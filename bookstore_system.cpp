#include <iostream>
#include <string>
#include <vector>
#include <limits>
using namespace std;

class BookStore{
	private:
		vector <string> bookTitle;
		vector <double> bookPrice;
		vector <string> bookAuthor;
		vector <int> bookPublication;
		
	public:
		BookStore(vector <string> title, vector <double> price, vector <string> author, vector <int> date)
			: bookTitle(title), bookPrice(price), bookAuthor(author), bookPublication(date) {}
			
	void showBook(){
		for(size_t i = 0; i < bookTitle.size() && i < bookPrice.size() && i < bookAuthor.size() && i < bookPublication.size(); i++){
			cout << "\n--------- Book " << i + 1 << " ------------" << endl;
			cout << "The Title of book: " << bookTitle[i] << endl;
			cout << "The Price of book: " << bookPrice[i] << "$" << endl;
			cout << "The Athor of book: " << bookAuthor[i] << endl;
			cout << "The book Publication: " << bookPublication[i] << endl;
		}	
	}
	double SumOfAllBook() const{
		double totalPrice = 0;
		for(size_t i = 0; i < bookPrice.size(); i++)
		{
			totalPrice += bookPrice[i];
		}
		return totalPrice;
	}
};

int main()
{
	vector <string> bookT; // movaghat
	vector <double> bookP; // movaghat
	vector <string> bookA; // movaghat
	vector <int> bookD; // movaghat
	
	int count;
	cout << "Please Enter count of books would you like." << endl;
	cin >> count;
	
	cout << endl;
	cout << "Please enter the requested items." << endl;
	for(int i = 0; i < count; i++){
		cout << "-------------------Book(" << i + 1 << ")-------------------"<< endl;
		
		string Title;
		cout << "Write the title of the book: ";
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		getline(cin, Title);
		
		bookT.push_back(Title);
		
		double Price;
		cout << "Enter the price of the book: ";
		cin >> Price;
		
		bookP.push_back(Price);
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		
		string Author;
		cout << "Write the author of the book: ";
		getline(cin, Author);
		
		bookA.push_back(Author);
		
		int Date;
		cout << "Enter the year the book was published: ";
		cin >> Date;
		
		bookD.push_back(Date);
		cout << endl;
	}
	
	BookStore b(bookT, bookP, bookA, bookD);
	b.showBook();
	cout << endl;
    cout << "\nTotal Price of all books: " << b.SumOfAllBook() << "$" << endl;
}
