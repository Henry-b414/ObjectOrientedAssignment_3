#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int c;
	float v;
	
	cout << "1.V to mV 2.A to mA  3.kW to W 4.ohms to kOhms\n";
	cout << "choice: ";
	cin >> c;
	
	cout << "Value: ";
	cin >> v;
	
	switch(c)
	{
		case 1: cout << v*1000 << "mV"; break;
		case 2: cout << v*1000 << "mA"; break;
		case 3: cout << v*1000 << "W"; break;
		case 4: cout << v/1000 << "kOhms"; break;
		default: cout << "Invalid";
	}
	return 0;
}
