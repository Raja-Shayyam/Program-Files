#include<iostream>
using namespace std ;

int main()
{
	
		for(int i=0;i<=3;i++)
	{
		for(int j=0;j<=3;j++)
		{
	       if(  i == j+1 && j+1 == i+2  ){
				 cout<<i<<"\n1 you win \n"  ; cout<<j<<"\n2 you loss "; break ;}
		   else if (  i == j || i + j == 3+1 ){
				 cout<<"\n3 you win \n" ; cout<<"\n4 you loss "; break;}
		else
		cout<<"false " ;	
	}
	 cout<<endl;
	}
	
	
	return 0 ;
}