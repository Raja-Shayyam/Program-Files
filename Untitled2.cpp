#include<iostream>
using namespace std;
int main()
{
	int number;
	cout<<"mughees bcy85 guess the number (1-3)";
	cin>> number;
	switch(number)
	{
		case 1: cout<<"You gussed one"; break;
		case 2: cout<<"You gussed two"; break;
		case 3: cout<<"You gussed three";break;
		default: cout<<"Wrong guess!";
	}
	return 0;
}