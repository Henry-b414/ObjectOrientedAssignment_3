#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	int choice;
	
	cout << "Fuse Rating Menu" << endl;
	cout << "1. 5 A Fuse" << endl;
	cout << "2. 10 A Fuse" << endl;
	cout << "3. 13 A Fuse" << endl;
	cout << "4. 20 A Fuse" << endl;
	cout << "5. 32 A Fuse" << endl;
	
	cout << "\nEnter your choice (1-5): ";
	cin >> choice;
	
	switch (choice)
	{
		case 1:
		cout << "5 A Fuse - Used for lighting circuits";
		break;
		
		case 2:
		cout << "10 A Fuse - Used  for small appliances";
		break;
		
		case 3:
		cout << "13 A Fuse - Used for socket outlets and domestic appliance";
		break;
		
		case 4:
		cout << "20 A Fuse - used for water heaters and air conditioners.";
		break;
		
		case 5:
		cout << "32 A Fuse - Used for electric cookers and heavy-duty equipment.";
		break;
		default:
			cout << "Invalid selection .";
	}
	
	return 0;
}
