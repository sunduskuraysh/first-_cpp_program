// ConsoleApplication7.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
using namespace std;

	 int main () {

	 string Name;

	 int  Age;

	string City;

	 float monathliysalary;

	 char gender;

	 bool ismarred = true;
		
	std::cout << "pleas enter  your name!\n";
	std::cin >> Name ;
	std::cout << " pleas enter  your Age!\n";
	std::cin >> Age;
	cout<<"pleas enter your city!\n";
	std::cin >> City;
	std::cout <<" pleas enter  your monathliysalare\n";
	std::cin >> monathliysalary;

	cout << "pleas enter your gender m/f!\n";
	std::cin >> gender;
	cout << "marred" <<ismarred << endl;
	std::cout <<"********************\n";
std:cout <<"Name:"<<Name<<endl;
	cout <<"Age:"<<Age<<endl;
	cout << "City:" << City << endl;
	cout <<"monathliysalary"<<monathliysalary<<endl;
	
	cout<<"married" << ismarred << endl;
	cout << "************************\n";
	return 0;
}

