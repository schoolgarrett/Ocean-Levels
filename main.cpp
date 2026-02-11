#include <iostream>

using namespace std;

int main() {

	// Define Constant 
	const double  Rise_Rate = 1.5;

	// Calcualte rises
	double rise5 = Rise_Rate * 5;
	double rise7 = Rise_Rate * 7;
	double rise10 = Rise_Rate * 10;

	//Results
	cout << "Ocean Level Rise Report" << endl;
	cout << "_______________________" << endl;
	cout << "In 5 years, the level will rise by " << rise5 << " millimeters." << endl;
	cout << "In 7 years, the level will rise by " << rise7 << " millimeters." << endl;
	cout << "In 10 years, the level will rise by " << rise10 << " millimeters." << endl;
}
