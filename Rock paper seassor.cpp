#include<iostream>

using namespace std ;

void TooHard_mode( int , int);
void Hard_mode(int  , int ,int );
void Medium_mode(int  , int,int  );
void Easy_mode(int  , int , int );
void logic(int , int, int,int ,int  );
void Grand_win(int , int );

int main()
{
	int choise , pc , bc ; 
	cout<<"1 turn-Hardest   mode."<<endl;
	cout<<"3 turn's-Hard    mode."<<endl;
	cout<<"5 turn's-Medium  mode."<<endl;
	cout<<"7 turn's-Easiest mode."<<endl;
	
	cout<<"\n ++> ";
	cin>>choise;
	
	switch(choise)
	{
		case 1:
			{
				TooHard_mode(  pc , bc );
				break;
			}
		case 3:
			{
				Hard_mode( choise , pc , bc );
				break;
			}
		case 5:
			{
				Medium_mode( choise , pc ,bc  );
				break;
			}
		case 7:
			{
				Easy_mode( choise, pc, bc);
				break;
			}			
	}
	
	
}

void logic(int pc, int bc , int i , int fw ,  int sw )
{
	
	cin>>pc;
	cin>>bc;
		if(pc==1 && bc == 3 ) // p1 win
		{cout<<"player one win turn "<<i<<endl; fw++; } 
		else if(pc==2 && bc == 3) // p2 win 
		{cout<<"Player second win turn "<<i<<endl; sw++; } 
		else if (pc == 1 && bc == 2) // p2 win 
		{cout<<"Player second win turn "<<i<<endl; sw++; } 
		else if (pc == 3 && bc == 2 ) //p1 win 
		{cout<<"Player one win turn "<<i<<endl; fw++; } 
		else if (pc == 3 && bc == 2 ) //p1 win 
		{cout<<"Player one win turn "<<i<<endl; fw++; } //  
		else if (pc == 3 && bc == 1 ) // p2 win
		{cout<<"Player second win turn "<<i<<endl; sw++; }
		else if (pc == 2 && bc == 1 ) // p1 win 
		{cout<<"Player one win turn "<<i<<endl; fw++ ; }
		else
		cout<<" TiE ";
		
}
void Grand_win(int fw , int sw )
{
	if(fw > sw)
		cout<<"\tPLAYER ONE WiNS ";
		else
		cout<<"\tPLAYER SECOND WiNS ";
}

void TooHard_mode( int pc , int bc  )
{
	cout<<"1- Rock      2- Paper      3- Seassor \n+) ";
	logic(pc , bc , 1 ,0 ,0 ) ; // extra turn if tie ...
	
}

void Hard_mode( int choise ,int  pc ,int  bc )
{
	int fw = 1 , sw = 1;
	cout<<"1- Rock      2- Paper      3- Seassor \n+) ";
	for(int i=1 ; i <=choise ;  )
	{
		logic(pc,bc , i , fw , sw);
		i++;
	}
	Grand_win(fw , sw);
}

void Medium_mode( int choise ,int pc ,int bc  )
{
	int fw = 1 , sw = 1;
	cout<<"1- Rock      2- Paper      3- Seassor \n+) ";
	for(int i=1 ; i <=choise ;  )
	{
		logic(pc,bc , i , fw ,sw);
		i++;
	}
	Grand_win(fw , sw);
}

void Easy_mode(int choise , int pc ,int bc)
{
	int fw = 1 , sw = 1;
	cout<<"1- Rock      2- Paper      3- Seassor \n+) ";
	
	//for(int i=1 ; i <=choise ; i++ ) choise-- == 1
	//int i=0;
	//while(i++ !=choise)
	for(int i=1 ; i <=choise ;  )
	{
		logic(pc,bc , i , fw ,sw);
		i++;
	}
	Grand_win(fw , sw);
}