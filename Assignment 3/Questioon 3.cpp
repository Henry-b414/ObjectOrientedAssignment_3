#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	float ratedCurrent, startingCurrent;
	
	cout << "Enter rated current (A):";
	cin >> ratedCurrent;
	
	cout << "Enter starting current (A):";
	cin >> startingCurrent;
	
	if (startingCurrent > (3*ratedCurrent))
	{
		cout << "High starting current. Use proper motor starter";
	}
	else
	{
		cout << "Satarting current is acceptable.";
	}
	return 0;
}
