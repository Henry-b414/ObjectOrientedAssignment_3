#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	double wattage;
    double totalLoad = 0;

    cout << "LIGHTING LOAD CALCULATOR" << endl;

    for(int i = 1; i <= 12; i++)
    {
        cout << "Enter wattage for lighting point "
             << i << ": ";
        cin >> wattage;

        totalLoad += wattage;
    }

    cout << "\nTotal Lighting Load = "
         << totalLoad << " Watts" << endl;
	return 0;
}
