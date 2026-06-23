#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	float L1, L2, L3, Average;

    for(int i = 1; i <= 6; i++)
    {
        cout << "\nSet " << i << endl;

        cout << "Enter Line 1 current: ";
        cin >> L1;

        cout << "Enter Line 2 current: ";
        cin >> L2;

        cout << "Enter Line 3 current: ";
        cin >> L3;

        Average = (L1 + L2 + L3) / 3;

        cout << "Average Current = " << Average << " A" << endl;
    }
	return 0;
}
