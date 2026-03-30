#include <iostream>
#include<ctime>
using namespace std;

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char player, char computer);

int main()
{
   char player;
   char computer;
   
   player=getUserChoice();
   
	return 0;	
	}
	char getUserChoice(){
		char player;
		cout<<"Rock-Paper-Scissors-Game\n";
		do{
			cout<<"Choose one of the following\n";
			cout<<"*************************************\n";
		cout<<"'r' for rock\n";
		cout<<"'p' for paper\n";
		cout<<"'s' for scisssors\n";
		cin>>player;
			}while(player!='r'&&player!='p'&&player!='s');
		
		return player;
	}
	
char getComputerChoice(){
	return 0;
}
void showChoice(char choice){
	
}
void chooseWinner(char player, char computer){
	
}