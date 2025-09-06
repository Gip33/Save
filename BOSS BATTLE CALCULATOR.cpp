#include<iostream>
#include<stdlib.h>
#include<time.h>
#include<windows.h>

using namespace std;

void Dinos(int x);
void Tortoise(int y);
void RatMole(int z);
void Menu(int a);


int main (){

	cout<<"\n\t\t\t!";
	system("pause");
	system("cls");
	Menu(1);
	
	system("pause");
	return 0;
}

void Menu(int a){
	
	int Num;
	
	cout<<"\n\n\tTHE GAME";
	cout<<"\n\tBOSS BATTLE SIMULTOR";
	cout<<"\n\nSELECT A BOSS: ";
	cout<<"\n\nMoon Dinos - 1";
	cout<<"\nAlligator Tortoise - 2";
	cout<<"\nMole Rat - 3";
	cout<<"\n\n\nType a number: ";
	cin>>Num;
	
	switch(Num){
		case 1: Dinos(1);break;
		case 2: Tortoise(1);break;
		case 3: RatMole(1);break;
		default: while(Num!=1,2,3){
			cout<<"\nType a number: ";
			cin>>Num;
		}
		system("cls");
		Menu(1);break;
	};

};

void Dinos(int x){
	
	system("cls");
	
	//spinoh	[500]	BITE (2-10)
	//terah		[350]	PECK (1-20)
	//ankyh		[700]	DEF-UP (-10%weak), MACE (1-10)
	//plioh		[400]	SPIT (1-5)	
	
	double  froll, roll, broll, croll, nroll, final, spinodmg=50, ankydef=0.7;
	int attk, win=0, dmg, pcount, turn=1, variant, NumD, Pnum;
	int anumber=1, aplayer, spinoh=800, terah=500, ankyh=1200, plioh=1000;
	int p1=0, p2=0, p3=0, p4=0, p5=0, p6=0; 
	int p1d=0, p2d=0, p3d=0, p4d=0, p5d=0, p6d=0;
	

		cout<<"\n\nHow many players there are?\n\n";
		cin>>Pnum;
		switch(Pnum){
			case 1: p1=1;break;
			case 2: p1=1; p2=1;break;
			case 3: p1=1; p2=1; p3=1;break;
			case 4: p1=1; p2=1; p3=1; p4=1;break;
			case 5: p1=1; p2=1; p3=1; p4=1; p5=1;break;
			case 6: p1=1; p2=1; p3=1; p4=1; p5=1; p6=1;break;
			default: cout<<"You cannot have more than 6 player";Dinos(1);break;
		};
		
		pcount=p1+p2+p3+p4+p5+p6;
		
		if(p1==1){
			cout<<"\n\nPlayer one damage: ";
			cin>>p1d;	
		};
		if(p2==1){
			cout<<"\n\nPlayer two damage: ";
			cin>>p2d;
		};
		if(p3==1){
			cout<<"\n\nPlayer three damage: ";
			cin>>p3d;
		};
		if(p4==1){
			cout<<"\n\nPlayer four damage: ";
			cin>>p4d;
		};
		if(p5==1){
			cout<<"\n\nPlayer five damage: ";
			cin>>p5d;
		};
		if(p6==1){
			cout<<"\n\nPlayer six damage: ";
			cin>>p6d;
		};
	
	while(win==0){
		
		while(turn<=pcount){
			
			srand(time(NULL));
			
			if(turn==1){dmg=p1d;};
			if(turn==2){dmg=p2d;};
			if(turn==3){dmg=p3d;};
			if(turn==4){dmg=p4d;};
			if(turn==5){dmg=p5d;};
			if(turn==6){dmg=p6d;};
				
			system("cls");
				
			cout<<"\nPLAYER ";cout<<turn;
			cout<<"\nWhich dino do you want to attack?\n";
			cout<<"\nSpino - 1";
			cout<<"\nTera - 2";
			cout<<"\nAnky - 3";
			cout<<"\nPlio - 4";
			cout<<"\nSKIP - 5";
			cout<<"\n\nType a number: ";
			cin>>NumD;
				
			system("cls");
				
			switch(NumD){
				case 1: cout<<"You attack Spino\n\n";
					final=(dmg*4)-20;
					final=final*1;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
						
					cout<<"Damage dealt: ";cout<<froll;
					spinoh=spinoh-froll;
					cout<<"\nSpino's remaining health: ";cout<<spinoh;
					
					if(spinoh<=0){
						cout<<"\n\nSpino is dead";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
						
				case 2: cout<<"You attack Tera\n\n";
					final=(dmg*4)-20;
					final=final*1;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
						
					cout<<"Damage dealt: ";cout<<froll;
					terah=terah-froll;
					cout<<"\nTera's remaining health: ";cout<<terah;
					
					if(terah<=0){
						cout<<"\n\nTera is dead";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
						
				case 3: cout<<"Youa attack Anky\n\n";
					final=(dmg*4)-20;
					final=final*ankydef;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					ankyh=ankyh-froll;
					cout<<"\nAnky's remaining health: ";cout<<ankyh;

					if(ankyh<=0){
						cout<<"\n\nAnky is dead";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
					
				case 4: cout<<"You attack Plio\n\n";
					final=(dmg*4)-20;
					final=final*0.6;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					plioh=plioh-froll;
					cout<<"\nPlio's remaining health: ";cout<<plioh;
					
					if(plioh<=0){
						cout<<"\n\nPlio is dead";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
				case 5: cout<<"You skip your turn";
				
					cout<<"\n\n";
					system("pause");
				
					break;
			};
			
			if(spinoh<=0&&terah<=0&&ankyh<=0&&plioh<=0){
				win=1;
				cout<<"\n\n--PLAYERS WIN--\n\n";
				system("pause");
				system("cls");
				Menu(1);
			};
			
			turn++;	

		};
		
		turn=1;
		
		
		system("cls");
		cout<<"\n\n\t--NOW IS DINOSAURS TURN--\n\n\n";
		
		
		
		if(spinoh>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nSpino bites player "<<aplayer;
			Sleep(1500);
			while(anumber<=2){
				cout<<"\n\n\nSpino dealts "<<spinodmg/2<<" damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: "<<spinodmg<<"\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(terah>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nTera pecks player "<<aplayer;
			Sleep(1500);
			while(anumber<=1){
				cout<<"\n\n\nTera dealts 70 damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: 70\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(ankyh>0){
			aplayer=1+(rand()%pcount);
			attk=1+(rand()%2);
			if(attk==1){
				cout<<"\n\nAnky swings it's mace at player "<<aplayer;
				Sleep(1500);
				while(anumber<=1){
					cout<<"\n\n\nAnky dealts 30 damage";
					Sleep(1000);
					anumber++;
				}
				cout<<"\n\n--Total damage: 30\n\n\n";
			}else{
			
				if(ankydef<=0.1){
					
					cout<<"\n\nAnky does nothing\n\n\n";
								
				}else{
					
					cout<<"\n\nAnky rises it's defence\n\n\n";
					ankydef=ankydef-0.1;
					cout<<ankydef;

				};
			};
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(plioh>0){
			aplayer=1+(rand()%pcount);
			attk=1+(rand()%4);
			switch(attk){
				case 1:
				
					cout<<"\n\nPlio spits water at player "<<aplayer;
					Sleep(1500);
					while(anumber<=3){
						cout<<"\n\n\nPlio dealts 7 damage";
						Sleep(1000);
						anumber++;
					};
					cout<<"\n\n--Total damage: 21\n\n\n";
					system("pause");
					system("cls");
					anumber=1;
			
				break;
				case 2:
					
					cout<<"\n\nPlio sings a song";
					cout<<"\nSpino attack rises\n\n\n";
					spinodmg+20;
					system("pause");
					system("cls");
					anumber=1;
					
				break;
				case 3:
					
					cout<<"\n\nPlio sings a song";
					cout<<"\nTera regains health\n\n\n";
					terah=terah+500;
					system("pause");
					system("cls");
					anumber=1;
					
				break;
				case 4: 
				
					cout<<"\n\nPlio sings a song";
					cout<<"\nAnky is commanded to attack";
					cout<<"\n\nAnky swings it's mace at player "<<aplayer;
					Sleep(1500);
					while(anumber<=1){
						cout<<"\n\n\nAnky dealts 30 damage";
						Sleep(1000);
						anumber++;
					}
					cout<<"\n\n--Total damage: 30\n\n\n";
					system("pause");
					system("cls");
					anumber=1;
					
				break;
				
				if(ankydef<=0.1){ankydef=0.1;};
			};	
		};	
	};
};

	
void Tortoise(int y){
	
	system("cls");

	//head%50	[1500]	CHOMP (1-40)
	//rleg	[700]	CLAWS (3-15)
	//lleg	[700]	CLAWS (3-15)
	//body	[2000]	SPIN (7-5)
	//tail	[200]	NONE
	
	double tdef=0.6, froll, roll, broll, croll, nroll, final;
	int eva, attk, win=0, dmg, pcount, turn=1, variant, NumD, Pnum;
	int anumber=1, aplayer, body=4000, head=450, rleg=800, lleg=800, tail=400;
	int p1=0, p2=0, p3=0, p4=0, p5=0, p6=0; 
	int p1d=0, p2d=0, p3d=0, p4d=0, p5d=0, p6d=0;
	

		cout<<"\n\nHow many players there are?\n\n";
		cin>>Pnum;
		switch(Pnum){
			case 1: p1=1;break;
			case 2: p1=1; p2=1;break;
			case 3: p1=1; p2=1; p3=1;break;
			case 4: p1=1; p2=1; p3=1; p4=1;break;
			case 5: p1=1; p2=1; p3=1; p4=1; p5=1;break;
			case 6: p1=1; p2=1; p3=1; p4=1; p5=1; p6=1;break;
			default: cout<<"You cannot have more than 6 player";Tortoise(1);break;
		};
		
		pcount=p1+p2+p3+p4+p5+p6;
		
		if(p1==1){
			cout<<"\n\nPlayer one damage: ";
			cin>>p1d;	
		};
		if(p2==1){
			cout<<"\n\nPlayer two damage: ";
			cin>>p2d;
		};
		if(p3==1){
			cout<<"\n\nPlayer three damage: ";
			cin>>p3d;
		};
		if(p4==1){
			cout<<"\n\nPlayer four damage: ";
			cin>>p4d;
		};
		if(p5==1){
			cout<<"\n\nPlayer five damage: ";
			cin>>p5d;
		};
		if(p6==1){
			cout<<"\n\nPlayer six damage: ";
			cin>>p6d;
		};
	
	while(win==0){
		
		while(turn<=pcount){
			
			srand(time(NULL));
			
			if(turn==1){dmg=p1d;};
			if(turn==2){dmg=p2d;};
			if(turn==3){dmg=p3d;};
			if(turn==4){dmg=p4d;};
			if(turn==5){dmg=p5d;};
			if(turn==6){dmg=p6d;};
				
			system("cls");
				
			cout<<"\nPLAYER ";cout<<turn;
			cout<<"\nWhich body part do you want to attack?\n";
			cout<<"\nHead - 1";
			cout<<"\nBody - 2";
			cout<<"\nRight Leg - 3";
			cout<<"\nLeft Leg - 4";
			cout<<"\nTail - 5";
			cout<<"\nSKIP - 6";
			cout<<"\n\nType a number: ";
			cin>>NumD;
				
			system("cls");
				
			switch(NumD){
				case 1: cout<<"You attack the Tortoise Head\n\n";
					
					srand(time(NULL));
					eva=1+(rand()%10);
					
					if(rleg<=0&&lleg<=0&&tail<=0){
						eva=1;	
					};
					
					if(eva==1){
						final=(dmg*4)-20;
						final=final*tdef+0.4;
						variant=(rand()%2);
						if(variant==0){
							roll=(rand()%20);
							broll=roll+100;
							croll=broll/100;
							froll=final*croll;
						}else{
							roll=(rand()%20);
							broll=roll+100;
							croll=broll/100;
							nroll=croll;
							nroll=nroll-1;
							froll=final*(croll-nroll);
						};
						
							cout<<"Damage dealt: ";cout<<froll;
							head=head-froll;
							cout<<"\nHead's remaining health: ";cout<<head;
					
						if(head<=0){
							cout<<"\n\nThe Tortoise Head is dstroyed";
							win=1;
							cout<<"\n\n--PLAYERS WIN--\n\n";
							system("pause");
							system("cls");
							Menu(1);
						};	
					
						cout<<"\n\n";
						system("pause");
						
					}else{
						cout<<"The Tortoise evades the attack\n\n\n";
						system("pause");
					};
					break;
						
				case 2: cout<<"You attack the Tortoise Body\n\n";
					final=(dmg*4)-20;
					final=final*tdef;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
						
						cout<<"Damage dealt: ";cout<<froll;
						body=body-froll;
						cout<<"\nBody's remaining health: ";cout<<body;
					
					if(body<=0){
						cout<<"\n\nThe Tortoise Body is dstroyed";
						win=1;
						cout<<"\n\n--PLAYERS WIN--\n\n";
						system("pause");
						system("cls");
						Menu(1);
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
						
				case 3: cout<<"You attack the Tortoise Right Leg\n\n";
					final=(dmg*4)-20;
					final=final*tdef+0.2;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					rleg=rleg-froll;
					cout<<"\nRight Leg's remaining health: ";cout<<rleg;

					if(rleg<=0){
						cout<<"\n\nThe Tortoise Right Leg is destroyed";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
					
				case 4: cout<<"You attack the Tortoise Left Leg\n\n";
					final=(dmg*4)-20;
					final=final*tdef+0.2;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					lleg=lleg-froll;
					cout<<"\nLeft Leg's remaining health: ";cout<<lleg;
					
					if(lleg<=0){
						cout<<"\n\nThe Tortoise Left Leg is destroyed";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
					
				case 5: cout<<"You attack the Tortoise Tail\n\n";
					final=(dmg*4)-20;
					final=final*tdef+0.4;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					tail=tail-froll;
					cout<<"\nTail's remaining health: ";cout<<tail;
					
					if(tail<=0){
						cout<<"\n\nThe Tortoise Tail is destroyed";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
				
				case 6: cout<<"You skip your turn";
				
					cout<<"\n\n";
					system("pause");
					
					break;
			};
			
			
			if(tail<=0&&rleg<=0&&lleg<=0){
				cout<<"\n\n\n\t--TORTOISE CANNOT MOVE PROPERLY--\n\t  THE HEAD IS VULNERABLE\n\n\n";
				system("pause");
			};
			
			turn++;	

		};
		
		turn=1;
		
		
		system("cls");
		cout<<"\n\n\t--NOW IS THE TORTOISE TURN--\n\n\n";
		
		
		
		if(head>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nThe Tortoise chomps player "<<aplayer;
			Sleep(1500);
			while(anumber<=1){
				cout<<"\n\n\nTortoise chomp dealts 40 damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: 40\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(rleg>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nThe Tortoise attack player "<<aplayer<<" with its claws";
			Sleep(1500);
			while(anumber<=3){
				cout<<"\n\n\nTortoise claws do 15 damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: 45\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(lleg>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nThe Tortoise attack player "<<aplayer<<" with its claws";
			Sleep(1500);
			while(anumber<=3){
				cout<<"\n\n\nTortoise claws do 15 damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: 45\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(body>0){
			aplayer=1+(rand()%pcount);
			attk=1+(rand()%2);
			if(attk==1){
				cout<<"\n\nThe Tortoise spins in the water and damage every player";
				Sleep(1500);
				while(anumber<=7){
					cout<<"\n\n\nTortoise does 5 damage";
					Sleep(800);
					anumber++;
				}
				cout<<"\n\n--Total damage: 35\n\n\n";
			}else{
				if(tdef>0.1){
				cout<<"The Tortoise rises it's defence\n\n\n";
				tdef=tdef-0.1;
				}else{
					cout<<"Tortoise Body moves slowly\n\n\n";
				};
			};
			system("pause");
			system("cls");
			anumber=1;
		};
	};
};
	
void RatMole(int z){
	
	system("cls");
	
	//head%75	[500]	INCISORS (2-25)
	//bleg	[700]	NONE
	//rleg	[450]	EXCAVATE (5-5)
	//lleg	[450]	EXCAVATE (5-5)
	//body	[1200]	DIG (preattk), DIG (attack)

	double froll, roll, broll, croll, nroll, final;
	int eva, dig=0, win=0, dmg, pcount, turn=1, variant, NumD, Pnum;
	int anumber=1, aplayer, body=4500, head=450, rleg=700, lleg=700, blegs=1400;
	int p1=0, p2=0, p3=0, p4=0, p5=0, p6=0; 
	int p1d=0, p2d=0, p3d=0, p4d=0, p5d=0, p6d=0;
	

		cout<<"\n\nHow many players there are?\n\n";
		cin>>Pnum;
		switch(Pnum){
			case 1: p1=1;break;
			case 2: p1=1; p2=1;break;
			case 3: p1=1; p2=1; p3=1;break;
			case 4: p1=1; p2=1; p3=1; p4=1;break;
			case 5: p1=1; p2=1; p3=1; p4=1; p5=1;break;
			case 6: p1=1; p2=1; p3=1; p4=1; p5=1; p6=1;break;
			default: cout<<"You cannot have more than 6 player";RatMole(1);break;
		};
		
		pcount=p1+p2+p3+p4+p5+p6;
		
		if(p1==1){
			cout<<"\n\nPlayer one damage: ";
			cin>>p1d;	
		};
		if(p2==1){
			cout<<"\n\nPlayer two damage: ";
			cin>>p2d;
		};
		if(p3==1){
			cout<<"\n\nPlayer three damage: ";
			cin>>p3d;
		};
		if(p4==1){
			cout<<"\n\nPlayer four damage: ";
			cin>>p4d;
		};
		if(p5==1){
			cout<<"\n\nPlayer five damage: ";
			cin>>p5d;
		};
		if(p6==1){
			cout<<"\n\nPlayer six damage: ";
			cin>>p6d;
		};
	
	while(win==0){
		
		while(turn<=pcount){
			
			srand(time(NULL));
			
			if(turn==1){dmg=p1d;};
			if(turn==2){dmg=p2d;};
			if(turn==3){dmg=p3d;};
			if(turn==4){dmg=p4d;};
			if(turn==5){dmg=p5d;};
			if(turn==6){dmg=p6d;};
				
			system("cls");
				
			cout<<"\nPLAYER ";cout<<turn;
			cout<<"\nWhich body part do you want to attack?\n";
			cout<<"\nHead - 1";
			cout<<"\nBody - 2";
			cout<<"\nRight Leg - 3";
			cout<<"\nLeft Leg - 4";
			cout<<"\nBack Legs - 5";
			cout<<"\nSKIP - 6";
			cout<<"\n\nType a number: ";
			cin>>NumD;
				
			system("cls");
				
			switch(NumD){
				case 1: cout<<"You attack the Rat Mole Head\n\n";
					
					srand(time(NULL));
					eva=1+(rand()%16);
					
					if(rleg<=0&&lleg<=0&&blegs<=0){
						eva=1;	
					};
					
					if(eva==1){
						final=(dmg*4)-20;
						final=final*1;
						variant=(rand()%2);
						if(variant==0){
							roll=(rand()%20);
							broll=roll+100;
							croll=broll/100;
							froll=final*croll;
						}else{
							roll=(rand()%20);
							broll=roll+100;
							croll=broll/100;
							nroll=croll;
							nroll=nroll-1;
							froll=final*(croll-nroll);
						};
						
							cout<<"Damage dealt: ";cout<<froll;
							head=head-froll;
							cout<<"\nHead's remaining health: ";cout<<head;
					
						if(head<=0){
							cout<<"\n\nThe Rat Mole Head is dstroyed";
							win=1;
							cout<<"\n\n--PLAYERS WIN--\n\n";
							system("pause");
							system("cls");
							Menu(1);
						};	
					
						cout<<"\n\n";
						system("pause");
						
					}else{
						cout<<"The Rat Mole evades the attack\n\n\n";
						system("pause");
					};
					break;
						
				case 2: cout<<"You attack the Rat Mole Body\n\n";
					final=(dmg*4)-20;
					final=final*1;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
						
						cout<<"Damage dealt: ";cout<<froll;
						body=body-froll;
						cout<<"\nBody's remaining health: ";cout<<body;
					
					if(body<=0){
						cout<<"\n\nThe Rat Mole Body is dstroyed";
						win=1;
						cout<<"\n\n--PLAYERS WIN--\n\n";
						system("pause");
						system("cls");
						Menu(1);
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
						
				case 3: cout<<"You attack the Rat Mole Right Leg\n\n";
					final=(dmg*4)-20;
					final=final*0.8;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					rleg=rleg-froll;
					cout<<"\nRight Leg's remaining health: ";cout<<rleg;

					if(rleg<=0){
						cout<<"\n\nThe Rat Hole Right Leg is destroyed";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
					
				case 4: cout<<"You attack the Rat Mole Left Leg\n\n";
					final=(dmg*4)-20;
					final=final*0.8;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					lleg=lleg-froll;
					cout<<"\nLeft Leg's remaining health: ";cout<<lleg;
					
					if(lleg<=0){
						cout<<"\n\nThe Rat Mole Left Leg is destroyed";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
					
				case 5: cout<<"You attack the Rat Mole Back Legs\n\n";
					final=(dmg*4)-20;
					final=final*1;
					variant=(rand()%2);
					if(variant==0){
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						froll=final*croll;
					}else{
						roll=(rand()%20);
						broll=roll+100;
						croll=broll/100;
						nroll=croll;
						nroll=nroll-1;
						froll=final*(croll-nroll);
					};
					
					cout<<"Damage dealt: ";cout<<froll;
					blegs=blegs-froll;
					cout<<"\nBack Legs's remaining health: ";cout<<blegs;
					
					if(blegs<=0){
						cout<<"\n\nThe Rat Mole Back Legs are destroyed";
					};	
					
					cout<<"\n\n";
					system("pause");
					
					break;
				
				case 6: cout<<"You skip your turn";
				
					cout<<"\n\n";
					system("pause");
					
					break;
			};
			
			
			if(blegs<=0&&rleg<=0&&lleg<=0){
				cout<<"\n\n\n\t--RAT MOLE CANNOT MOVE PROPERLY--\n\t  THE HEAD IS VULNERABLE\n\n\n";
				system("pause");
			};
			
			turn++;	

		};
		
		turn=1;
		
		
		system("cls");
		cout<<"\n\n\t--NOW IS THE RAT MOLE TURN--\n\n\n";
		
		
		
		if(head>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nThe Rat Mole incisors puncture player "<<aplayer;
			Sleep(1500);
			while(anumber<=2){
				cout<<"\n\n\nIncisors dealts 25 damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: 50\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(rleg>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nThe Rat Mole excavates the body of player "<<aplayer;
			Sleep(1500);
			while(anumber<=5){
				cout<<"\n\n\nRat Mole claws do 5 damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: 25\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(lleg>0){
			aplayer=1+(rand()%pcount);
			cout<<"\n\nThe Rat Mole excavates the body of player "<<aplayer;
			Sleep(1500);
			while(anumber<=5){
				cout<<"\n\n\nTortoise claws do 5 damage";
				Sleep(1000);
				anumber++;
			}
			cout<<"\n\n--Total damage: 25\n\n\n";
			system("pause");
			system("cls");
			anumber=1;
		};
		
		if(body>0){
			aplayer=1+(rand()%pcount);
			
			if(dig==0){
				cout<<"\n\nThe Rat Moles Digs itself in the ground\n\n\n";
				system("pause");
				dig=1;
			}else{
				cout<<"\n\nThe Rat Mole attacks from the ground";
				Sleep(1500);
					while(anumber<=1){
						cout<<"\n\n\nRat Mole does 50 damage to every player";
						Sleep(1000);
						anumber++;
					}
						cout<<"\n\n--Total damage: 50\n\n\n";
						system("pause");
						system("cls");
						anumber=1;
						dig=0;
			};
		};
	};
};
