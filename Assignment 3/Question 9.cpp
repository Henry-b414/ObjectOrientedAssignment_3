#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
int result, pass = 0, fail = 0;

    for(int i = 1; i <= 15; i++)
    {
        cout << "Component " << i << " (1=Pass, 0=Fail): ";
        cin >> result;

        if(result == 1)
            pass++;
        else
            fail++;
    }

    cout << "\nPassed Components = " << pass << endl;
    cout << "Failed Components = " << fail << endl;
	return 0;
}
