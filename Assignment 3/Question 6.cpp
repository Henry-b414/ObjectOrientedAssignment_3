#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	  int choice;
    double primaryTurns, secondaryTurns;
    double primaryVoltage, secondaryVoltage;
    double turnsRatio;

    cout << "TRANSFORMER CALCULATOR" << endl;
    cout << "1. Calculate Turns Ratio" << endl;
    cout << "2. Calculate Secondary Voltage" << endl;
    cout << "3. Calculate Primary Voltage" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "\nEnter Primary Turns: ";
            cin >> primaryTurns;

            cout << "Enter Secondary Turns: ";
            cin >> secondaryTurns;

            turnsRatio = primaryTurns / secondaryTurns;

            cout << "Turns Ratio = " << turnsRatio << endl;
            break;

        case 2:
            cout << "\nEnter Primary Voltage: ";
            cin >> primaryVoltage;

            cout << "Enter Primary Turns: ";
            cin >> primaryTurns;

            cout << "Enter Secondary Turns: ";
            cin >> secondaryTurns;

            secondaryVoltage =
                (primaryVoltage * secondaryTurns) / primaryTurns;

            cout << "Secondary Voltage = "
                 << secondaryVoltage << " V" << endl;
            break;

        case 3:
            cout << "\nEnter Secondary Voltage: ";
            cin >> secondaryVoltage;

            cout << "Enter Primary Turns: ";
            cin >> primaryTurns;

            cout << "Enter Secondary Turns: ";
            cin >> secondaryTurns;

            primaryVoltage =
                (secondaryVoltage * primaryTurns) / secondaryTurns;

            cout << "Primary Voltage = "
                 << primaryVoltage << " V" << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
    }
	return 0;
}
