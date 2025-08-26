/***************************************************************************

SOFTWARE NO.2:-TEXTEDITOR

***************************************************************************/
#include<iostream>
#include<conio.h>
#include<string.h>
#include<process.h>
#include<stdio.h>
using namespace std;

int i = 0, j = 0, k = 0, l = 0;     // intial color values
void name(char[]);                  // name details
void font(char[]);                  // font details
void color(char[], char[], char[]); // colour details
void w(char[], char[], int m, int n, int o, int p, int q, int r, int s,
       int t, int i, int j, int k, int l, int ch, int z); // coloured name
int main()
{ //main function
     char a[100],b[100],c[100];
     system("cls");
     name(a);// name details
     font(b);//fonted character details
     color(a,b,c);
     char next;
     cin>>next;
     if(next=='m')
     {
         system("cls");
         main();
     }
     if(next!='m')
	 goto cs;
     cs:
     exit(0);
     getch();
     return 0;
}// main ends
void name(char a[]) //function:-name
{
    cout<<"\x1b[37m\x1b[5m\x1b[1mPROGRAMMED BY VISHWA\x1b[0m";
    cout<<"\x1b[0m\n\n\n\n\t\t\t\x1b[1m\x1b[35m\x1b[42m";
    cout<<"ENTER YOUR NAME\x1b[0m\x1b[1m\x1b[5m\x1b[42m\x1b[31m:-\x1b[0m\n\t\t\t";
    cout<<"\x1b[32m\x1b[5mNOTE 1:EVERY NINTH CHARACTER GOES TO NEXT LINE";
    cout<<"\x1b[0m\n\t\t\t";
    cout<<"\x1b[32m\x1b[5mNOTE 2:ONLY LOWERCASE CHARACTERS ALLOWED";
    cout<<"\x1b[0m\n\t\t\t";
     a:/*return if a blank space is found at starting of name or name>24
     letter*/
     cin.getline(a,100);//input name according to rules
     if(a[0]=='\0')//if blank space is encountered in beginning
     {
	 cout<<"\t\t\t";
	 goto a;
     }
     if(strlen(a)>=25)//if name exceedz 24 letters
     {
	 cout<<"\x1b[31m\x1b[5mERROR:ONLY 24 CHARACTERS ALLOWED";
	 cout<<"\x1b[0m\n\t\t\t";
	 goto a;
     }
    return;
}
void font(char b[])// function:-font
{
     cout<<"\n\t\t\t\x1b[1m\x1b[46m\x1b[34mENTER THE CHARACTER TO BE FONTED";
     cout<<"\x1b[0m\x1b[1m\x1b[5m\x1b[46m\x1b[33m:-\x1b[0m\n\t\t\t";
     b://if blank space encountered in 1st letter or string > 1 letter
     cin.getline(b,100);//inputs single character font
     if(b[0]=='\0')//if blank space encountered in 1st letter
     {
	 cout<<"\t\t\t";
	 goto b;
     }
     if(strlen(b)>1)// for stringlength > 1
     {
	 cout<<"\x1b[5m\x1b[31mONLY ONE CHARACTER ALLOWED\x1b[0m\n\t\t\t";
	 goto b;
     }
     return;
}

void color(char a[],char b[],char c[])  // for colour options
{
    cout<<"\n\t\t\t\x1b[33m\x1b[44mDO YOU WANT COLORED FONT";
    cout<<"? ('\x1b[0m\x1b[44m\x1b[37m\x1b[5my\x1b[0m\x1b[44m\x1b[33m";
    cout<<"' OR '\x1b[0m\x1b[5m\x1b[44m\x1b[37mn\x1b[0m\x1b[33m\x1b[44m')";
    cout<<"\x1b[0m\n\t\t\t";
    c://returns control over given if conditions
    cin.getline(c,100); // inputs choice of font color
     if(c[0]=='\0')
     {
	 cout<<"\t\t\t";
	 goto c;
     }
     if(c[0]!='y'&&c[0]!='n')
     {
	 goto ch;
     }
     if(strlen(c)>1)
     {
	 ch:
	 cout<<"\x1b[5m\x1b[31mWRONG OPERATOR\x1b[0m\n\t\t\t";
	 goto c;
     }
     if(c[0]=='y')
     {
	 system("cls");
	 int i,j,k,l;
	 void foreground(void);
	 foreground();
	 as:
	 cin>>j;
	 if(j!=1&&j!=10)
	 {
	     cout<<"\x1b[31m\x1b[5mWRONG OPERATOR\x1b[0m\n";
	     goto as;
	 }
	 al:
	 cin>>k;
	 if(k>37||k<30)
	 {
	     cout<<"\x1b[31m\x1b[5mWRONG OPERATOR\x1b[0m\n";
	     goto al;
	 }
	 void background(void);
	 background();
	 ap:
	 cin>>l;
	 if(l>47||l<40)
	 {
	     cout<<"\x1b[31m\x1b[5mWRONG OPERATOR\x1b[0m\n";
	     goto ap;
	 }
	 cout<<"\n\t\t\x1b[1m\x1b[35mDO YOU WANT TO MAKE TEXT BLINK?";
	 cout<<"('5' FOR YES OR '10' FOR NO )\x1b[0m\n";
	 az:
	 cin>>i;
	 if(i!=5&&i!=10)
	 {
	     cout<<"\x1b[31m\x1b[5mWRONG OPERATOR";
	     cout<<"\x1b[0m\n";
	     goto az;
	 }
	 /*function callings*/
	 for(int d=0,ch=0,z=0;d<=23;d++,ch++,z+=10)
	 {   if(d==8||d==16){ z=0; }
	     if(a[d])
	     {
		if(d==0){system("cls");int m=1,n=2,o=3,p=4,q=5,r=6,s=7,t=8;
		w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);}
		if(d>=1&&d<=7)
		{
		    int m=1,n=2,o=3,p=4,q=5,r=6,s=7,t=8;
		    w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);
		}
		if(d>=8&&d<=15)
		{
		    int m=10,n=11,o=12,p=13,q=14,r=15,s=16,t=17;
		    w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);
		}
		if(d>=16&&d<=23)
		{
		    int m=18,n=19,o=20,p=21,q=22,r=23,s=24,t=25;
		    w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);
		}
	     }
	 }
     }
     if(c[0]=='n')
     {
	 for(int d=0,ch=0,z=0;d<=23;d++,ch++,z+=10)
	 {   if(d==8||d==16){ z=0; }
	     if(a[d])
	     {
		if(d==0){system("cls");int m=1,n=2,o=3,p=4,q=5,r=6,s=7,t=8;
		w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);}
		if(d>=1&&d<=7)
		{
		    int m=1,n=2,o=3,p=4,q=5,r=6,s=7,t=8;
		    w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);
		}
		if(d>=8&&d<=15)
		{
		    int m=10,n=11,o=12,p=13,q=14,r=15,s=16,t=17;
		    w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);
		}
		if(d>=16&&d<=23)
		{
		    int m=18,n=19,o=20,p=21,q=22,r=23,s=24,t=25;
		    w(a,b,m,n,o,p,q,r,s,t,i,j,k,l,ch,z);
		}
	     }
	 }
     }
     return;
}
void foreground(void)  // foreground details
{
    cout<<"\n\t\t\t\x1b[33mCHOOSE FOREGROUND COLOR\x1b[0m\x1b[5m:-";
    cout<<"\x1b[0m\n\t\t\t";
    cout<<"\n\t\t\t\t\x1b[31m'\x1b[0m\x1b[5m\x1b[31m10-ENTER-31";
    cout<<"\x1b[0m\x1b[31m' FOR RED FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[32m'\x1b[0m\x1b[5m\x1b[32m10-ENTER-32";
    cout<<"\x1b[0m\x1b[32m' FOR GREEN FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[33m'\x1b[0m\x1b[5m\x1b[33m10-ENTER-33";
    cout<<"\x1b[0m\x1b[33m' FOR YELLOW FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[34m'\x1b[0m\x1b[5m\x1b[34m10-ENTER-34";
    cout<<"\x1b[0m\x1b[34m' FOR BLUE FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[35m'\x1b[0m\x1b[5m\x1b[35m10-ENTER-35";
    cout<<"\x1b[0m\x1b[35m' FOR MAGENTA FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[36m'\x1b[0m\x1b[5m\x1b[36m10-ENTER-36";
    cout<<"\x1b[0m\x1b[36m' FOR CYAN FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[37m'\x1b[0m\x1b[5m\x1b[37m10-ENTER-37";
    cout<<"\x1b[0m\x1b[37m' FOR WHITE FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[1m\x1b[31m'\x1b[0m\x1b[1m\x1b[5m\x1b[31m1-";
    cout<<"ENTER-31\x1b[0m\x1b[1m\x1b[31m' FOR LIGHT RED FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[1m\x1b[32m'\x1b[0m\x1b[1m\x1b[5m\x1b[32m1-";
    cout<<"ENTER-32\x1b[0m\x1b[1m\x1b[32m' FOR LIGHT GREEN FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[1m\x1b[33m'\x1b[0m\x1b[1m\x1b[5m\x1b[33m1-";
    cout<<"ENTER-33\x1b[0m\x1b[1m\x1b[33m' FOR LIGHT YELLOW FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[1m\x1b[34m'\x1b[0m\x1b[1m\x1b[5m\x1b[34m1-";
    cout<<"ENTER-34\x1b[0m\x1b[1m\x1b[34m' FOR LIGHT BLUE FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[1m\x1b[35m'\x1b[0m\x1b[1m\x1b[5m\x1b[35m1-";
    cout<<"ENTER-35\x1b[0m\x1b[1m\x1b[35m' FOR LIGHT MAGENTA FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[1m\x1b[36m'\x1b[0m\x1b[1m\x1b[5m\x1b[36m1-";
    cout<<"ENTER-36\x1b[0m\x1b[1m\x1b[36m' FOR LIGHT CYAN FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[1m\x1b[37m'\x1b[0m\x1b[1m\x1b[5m\x1b[37m1-";
    cout<<"ENTER-37\x1b[0m\x1b[1m\x1b[37m' FOR LIGHT WHITE FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[47m\x1b[30m'\x1b[0m\x1b[5m\x1b[47m\x1b[30m10-";
    cout<<"ENTER-30\x1b[0m\x1b[47m\x1b[30m' FOR DARK BLACK FOREGROUND\x1b[0m\n";
    return;
}
void background(void)     // background details
{
    system("cls");
    cout<<"\n\t\t\t\x1b[34m\x1b[1mENTER THE BACKGROUND COLOR";
    cout<<"\x1b[0m\x1b[1m\x1b[5m\x1b[36m:-\x1b[0m\n\t\t\t";
    cout<<"\n\t\t\t\t\x1b[31m'\x1b[0m\x1b[5m\x1b[31m41\x1b[0m\x1b[31m' FO";
    cout<<"R RED FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[32m'\x1b[0m\x1b[5m\x1b[32m42\x1b[0m\x1b[32m' FO";
    cout<<"R GREEN FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[33m'\x1b[0m\x1b[5m\x1b[33m43\x1b[0m\x1b[33m' FO";
    cout<<"R YELLOW FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[34m'\x1b[0m\x1b[5m\x1b[34m44\x1b[0m\x1b[34m' FO";
    cout<<"R BLUE FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[35m'\x1b[0m\x1b[5m\x1b[35m45\x1b[0m\x1b[35m' FO";
    cout<<"R MAGENTA FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[36m'\x1b[0m\x1b[5m\x1b[36m46\x1b[0m\x1b[36m' FO";
    cout<<"R CYAN FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[37m'\x1b[0m\x1b[5m\x1b[37m47\x1b[0m\x1b[37m' FO";
    cout<<"R WHITE FOREGROUND\x1b[0m";
    cout<<"\n\t\t\t\t\x1b[47m\x1b[30m'\x1b[0m\x1b[5m\x1b[47m\x1b[30m4";
    cout<<"0\x1b[0m\x1b[47m\x1b[30m' FOR BLACK FOREGROUND\x1b[0m\n";
    cout<<"\n\t\t\x1b[5m\x1b[32mNOTE:ONLY DARK BACKGROUND COLORS ALLOWED\x1b[0m\n";
    return;
}
//function:(main coding of program starting...)
void w(char a[],char b[],int m,int n,int o,int p,int q,int r,int s,int t,int i,int j,int k,int l,int ch,int z)
{
switch(a[ch]){
case 'a':
printf("\033[%d;%dH",m,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j
<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'b':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m" ;
break;
case 'c':
printf("\033[%d;%dH",m,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case 'd':
printf("\033[%d;%dH",m,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case 'e':
printf("\033[%d;%dH",m,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case '\0':
printf("\033[%d;%dH",m,z);cout<<"        \n";
printf("\033[%d;%dH",n,z);cout<<"        \n";
printf("\033[%d;%dH",o,z);cout<<"        \n";
printf("\033[%d;%dH",p,z);cout<<"        \n";
printf("\033[%d;%dH",q,z);cout<<"        \n";
printf("\033[%d;%dH",r,z);cout<<"        \n";
printf("\033[%d;%dH",s,z);cout<<"        \n";
printf("\033[%d;%dH",t,z);cout<<"        ";
break;
case 'f':
printf("\033[%d;%dH",m,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'g':
printf("\033[%d;%dH",m,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case 'h':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j
<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'i':
printf("\033[%d;%dH",m,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"       \n";
printf("\033[%d;%dH",p,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'j':
printf("\033[%d;%dH",m,z);cout<<"     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"       \n";
printf("\033[%d;%dH",p,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m";
break;
case 'k':
printf("\033[%d;%dH",m,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'l':
printf("\033[%d;%dH",m,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case 'm':
printf("\033[%d;%dH",m,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'n':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j
<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'o':
printf("\033[%d;%dH",m,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m";
break;
case 'p':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'q':
printf("\033[%d;%dH",m,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m \x1b["<<i
<<"m\x1b["<<j<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'r':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case 's':
printf("\033[%d;%dH",m,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case 't':
printf("\033[%d;%dH",m,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'u':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<
j<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'v':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m       \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m       \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'w':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m       \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j
<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'x':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<
k<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m";
break;
case 'y':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<"\x1b[0m";
break;
case 'z':
printf("\033[%d;%dH",m,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]
<<"\x1b[0m\n";
printf("\033[%d;%dH",n,z);cout<<"      \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",o,z);cout<<"     \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",p,z);cout<<"    \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",q,z);cout<<"   \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",r,z);cout<<"  \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<"\x1b[0m\n";
printf("\033[%d;%dH",t,z);cout<<"\x1b["<<i<<"m\x1b["<<j<<"m\x1b["<<k
<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]<<b[0]
<<"\x1b[0m";
break;
case '.':
printf("\033[%d;%dH",m,z);cout<<"        \n";
printf("\033[%d;%dH",n,z);cout<<"        \n";
printf("\033[%d;%dH",o,z);cout<<"        \n";
printf("\033[%d;%dH",p,z);cout<<"        \n";
printf("\033[%d;%dH",q,z);cout<<"        \n";
printf("\033[%d;%dH",r,z);cout<<"        \n";
printf("\033[%d;%dH",s,z);cout<<" \x1b["<<i<<"m\x1b["<<j
<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m     \n";
printf("\033[%d;%dH",t,z);cout<<" \x1b["<<i<<"m\x1b["<<j
<<"m\x1b["<<k<<"m\x1b["<<l<<"m"<<b[0]<<b[0]<<"\x1b[0m     \n";
break;}
return;
}
