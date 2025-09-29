#include <iostream>
using namespace std;
int main()
{
// Ocean level calculation program 1
	float oceanLevel;
	float levelRise;
	int yearsLater;
	oceanLevel = 0;
	levelRise = 1.5;
	yearsLater = 5;
	oceanLevel = (levelRise * yearsLater);
	cout << "The ocean level will rise " << oceanLevel << " millimeters in " << yearsLater << " years." << endl;
	yearsLater = 7;
	oceanLevel = (levelRise * yearsLater);
	cout << "The ocean level will rise " << oceanLevel << " millimeters in " << yearsLater << " years." << endl;
	yearsLater = 10;
	oceanLevel = (levelRise * yearsLater);
	cout << "The ocean level will rise " << oceanLevel << " millimeters in " << yearsLater << " years." << endl;
}