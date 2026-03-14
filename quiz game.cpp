#include<iostream>
#include <stdlib.h>
#include<ctime>
#include <windows.h>
#include <cstdlib>
#include <fstream>
#include <string>
using namespace std;
void changecolor(int color){
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}



int main()
{    changecolor(12);
    cout<<"                                        HELLO GAMER               ";
    cout<<endl;
    cout<<endl;
    Sleep(1000);
    changecolor(5);
    cout<<endl;
	cout<<"                                 Welocome to two in one game      ";
	cout<<endl;
    cout<<endl;
    cout<<endl;
	Sleep(2000);
	cout<<"                               select a number according to your choice     ";
    cout<<endl;
    cout<<endl;
	Sleep(2000);
	changecolor(8);
	 cout<<endl;
	cout<<"1 - speed game";
	 cout<<endl;
	changecolor(3);
	 cout<<endl;
	cout<<"2 - guess the number";
	changecolor(6);
	 cout<<endl;
	cout<<endl;
	cout<<"3 - quit";
	cout<<endl;
	changecolor(12);
	int ch;
	cin>>ch;
	cout<<endl;
	
	if(ch==1)
	{srand(time(NULL));
	cout<<"Welcome to typing master"<<endl;
		cout<<"----------------------------------------"<<endl<<endl;
		
		cout<<"Enter the given sentence:-"<<endl;
		
		string sentences[]={
		"this is a typing speed game.",
		"to check your speed while typing.",
		" hope it will help you"};
	int total = sizeof(sentences) / sizeof(sentences[0]);
	int random = rand() % total;
	string sentence =sentences[random];
	cout<<sentence<<endl;
	
	time_t start = time(NULL);
	string input ;
	getline(cin,input);
	
	time_t end = time(NULL);
	double timeUsed = difftime(end, start);
	
	int words =1;
	for(int i=0; i<input.length();i++)
 {
 	if(input[i] == ' '){
 		words++;
	 }
  } 
  
  double wpm = (words/timeUsed)*60;
  cout<<" Time elapsed  "<< timeUsed <<" seconds"<<endl;	
  cout<<"Your speed; "<<wpm<<"wpm"<<endl;
  }
	

	else if(ch==2)
{	int num, guess, tries = 0;
	srand(time(0)); //seed random number generator
	num = rand() % 100 + 1; // random number between 1 and 100
	cout << "Guess the Number Gamer \n\n";

	do
	{
		cout << " So gamer  guess any number between 1 and 100 : ";
		cin >> guess;
		tries++;

		if (guess > num)
			cout << "Too high! try guessing another one \n\n";
		else if (guess < num)
			cout << "Too low! Try again \n\n";
		else
			cout << "\nCorrect! You got it ! " << tries << " guesses!\n";
	} while (guess != num);
	
}   
    else
	{ exit(1);
	}
    //end of program
    return 0;
}


