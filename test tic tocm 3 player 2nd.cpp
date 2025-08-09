#include<iostream>
#include<cstdlib>                                    //#include<random>   //    random_device rand ;	mt_19937 = gen(rand()); uniform_int_distribution <> distr( 1, 10); c_num = distr(gen);
using namespace std ;

void Gamedraw(char *point );
void playermove(char *point, char player );
void botmove (char *point , char bot );
bool checkwiner (char *point ,char player ,char bot   );
bool checktie (char *point );



int main()
{
	char point[9]={' ',' ', ' ',' ',' ',' ',' ',' ',' '};
	char player = 'X';
	char bot = 'O';
	bool run = true ;
	int c ;
	cout<<"			GAME START			"<<endl;
	cout<<"1) Play with bot.\n2)Play with Player.\n+> ";
	cin>>c;
//	Gamedraw(point);
	while(run)
	{
		if(c==1)
		botmove(point , bot );
		else{
			cout<<"other one ";
		playermove(point , player ); 
		}
		Gamedraw(point);
	//	cout<<"@@@\n";
		if(checkwiner ( point , player , bot ))
		{
			run = false;
			break;
		}
	//	cout<<"%%%\n";
		playermove(point , player ); 
		if(checkwiner ( point , player , bot ))
		{
			run = false;
			break;
		}
		//checktie (point );
		if(!checktie(point))
		{
			cout<<"\n GamE gonE tO tIe \n";
			run = true;
		}
	
	}
	
	
	cout<<"\n THanKs foR plaYing "<<endl;
	

	
}

void Gamedraw(char *point ){
	for(int j=1 ; j<=3 ;j++){
	int b=0;
	int k;
	while(b++ < 3)
	{
	
	for(int i = 1 ; i < 5 ; i++)
	{
		if(i==3)
		{
			
			cout<<point[k++];
		}
	
		cout<<"---";
	}
	if(b!=3)
		cout<<"|";

	}
	
		cout<<endl;	
	}

}

void playermove(char *point, char player )
{
		int y_num;
		do{
		cout<<"Entre your choise (1 - 9 ) :+> ";  cin>>y_num;
		y_num--;
		if(point[y_num]== ' '){
		point[y_num]= player ;
		break;
		}
		}while(!y_num<8 && !y_num > 0);
		
}
void botmove (char *point , char bot )
{
		int c_num , o = 9;
		while(1){
		c_num = (rand() % o++ );
		if(point[c_num]== ' '){
		point[c_num]= bot ;
		break;
		}
		}
	
}

bool checkwiner (char *point ,char player ,char bot  )
{
	
	for(int i=0;i<=9;i+=3)
	{
//		cout<<i<<endl;
	if( (point[i]!= ' ' ) &&   point[i] == point[i+1]  && point[i+1] == point[i+2] )    
	{
		Gamedraw(point);
		if(point[i] == player ) 
		{
			cout<<"you win r \n";
			point[i]=-1;
			
		}
		if (point[i] == bot )
		{
			cout<<"Bot win r \n";
			point[i]=-1;
			
		}
		
		return true ;
	}
}
	for(int i=0;i<=2;i++)
	if ( point[i]!=' ' && point[i]==point[i+3] && point[i+3] == point[(i+3)+3]) //|| point[i]!=' '  ) 
	{
		cout<<i<<endl;
		if(point[i] == player ) 
		{
			cout<<"you win c \n";
			point[i]=-1;		
		}
		if (point[i] == bot )
		{
			cout<<"Bot win c \n";
			point[i]=-1;
			
		}
			
		return true ;
	}
//		else
//		return false ;	4372
//
		
return false ;
}

bool checktie (char *point )
{
		for(int i=0;i<9;i++){
		if(point[i]==' ')
		cout<<"0000000000"<<endl;
		return true; ;
		}
return 0;
}