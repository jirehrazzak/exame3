#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;

void gotoxy(int x,int y) {
      HANDLE hcon;  
      hcon = GetStdHandle(STD_OUTPUT_HANDLE);  
      COORD dwPos;  
      dwPos.X = x;  
      dwPos.Y= y;  
      SetConsoleCursorPosition(hcon,dwPos); 
}  

void DrawLaberint (int px, int py, int AN, int AL) {
     system("cls"); 	
     
     for(int i=0;i<AN; i++) {gotoxy (i,0);
            cout<<"#";
            gotoxy (i, AL-1); 
            cout<<"#";}
            for(int i=0; i<AL; i++) {gotoxy (0,i);
            cout<<"#";
            gotoxy (AN-1, i); 
            cout<<"#";}
            gotoxy (5,2); cout<<"####";
            gotoxy (5,4); cout<<"###";
			gotoxy(12,4); cout<<"G"; //obstacle + goal
            gotoxy(px,py); cout<<"P";
}
        
    void LaberintGame() {
        int px=2, py=2, AN=15, AL=6;
        DrawLaberint (px, py, AN, AL);
        while(true) {
        	
        	for(int i=0;i<AN; i++) {gotoxy (i,0);
            cout<<"#";
            gotoxy (i, AL-1); 
            cout<<"#";}
            for(int i=0; i<AL; i++) {gotoxy (0,i);
            cout<<"#";
            gotoxy (AN-1, i); 
            cout<<"#";}
            gotoxy (5,2); cout<<"####";
            gotoxy (5,4); cout<<"###";
			gotoxy(12,4); cout<<"G"; //obstacle + goal
            gotoxy(px,py); cout<<"P";

            if(_kbhit()) {
                char t= _getch(); int nx=px, ny=py;
                if (t=='w') ny--; else if(t=='s')ny++;
                else if(t=='a') nx--; else if(t=='d') nx++;
                else if(t==27) break; else continue;

                gotoxy(nx,ny); char obs= _getch();

                if(obs=='#') {
                    gotoxy(0, AL+1);
                    cout<<"YOU'VE LOST!!!";
                    _getch(); break;
                } else if(obs=='G') {
                    gotoxy(0, AL+1); 
                    cout<<"YOU'VE WON!!!";
                    _getch(); break;
                } else{
                    gotoxy(px,py);
                    cout<<" "; 
					px=nx; 
					py=ny;
                    gotoxy(px, py);
					cout<<"P";
                }
            }
            Sleep(50);
        }
    }

    void e1() {char r; do{ LaberintGame(); cout<<"Retry Laberint? (y/n):"; cin>> r;} while (r=='y'|| r=='Y'); } 
	
int main(){  
      gotoxy(15,6);  
      LaberintGame();
      return 0;  
 }  


