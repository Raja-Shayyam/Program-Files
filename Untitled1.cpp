#include<iostream>
using namespace std;
int main()
{
	int answer;
	cout<<"MUGHEES BCY85 What is capital of IRAN";
	cout<<"\n1.ISLAMABAD\n2.TEHRAN\n3.ISTUNBUL\n4.BAGDAD";
	cin>>answer;
	switch(answer)
	{
		case 1: cout<<"WRONG"; break;
		case 2: cout<<"CORRECT"; break;
		case 3: cout<<"WRONG"; break;
		case 4: cout<<"WRONG"; break;
		default: cout<<"INVALID";
	}
	return 0;
}

	