#include<stdio.h>

class SMConsole
{
public:
SMConsole& operator>>(int &);
SMConsole& operator>>(char &);
SMConsole& operator>>(char *);

SMConsole& operator<<(int);
SMConsole& operator<<(char);
SMConsole& operator<<(const char *);
SMConsole& operator<<(void (*)());
};

void newline()
{
printf("\n");
}

SMConsole& SMConsole::operator>>(int &x)
{
scanf("%d",&x);
char m;
while((m=getchar())!='\n');
return *this;
}

SMConsole& SMConsole::operator>>(char &x)
{
scanf("%c",&x);
char m;
while((m=getchar())!='\n');
return *this;
}

SMConsole& SMConsole::operator>>(char * x)
{
scanf("%s",x);
char m;
while((m=getchar())!='\n');
return *this;
}

SMConsole& SMConsole::operator<<(int x)
{
printf("%d",x);
return *this;
}

SMConsole& SMConsole::operator<<(char x)
{
printf("%c",x);
return *this;
}

SMConsole& SMConsole::operator<<(const char * x)
{
printf("%s",x);
return *this;
}

SMConsole& SMConsole::operator<<(void (*ptr)())
{
ptr();
return *this;
}

namespace SMCompanies
{
SMConsole min;
SMConsole mout;
};

using namespace SMCompanies;
int main()
{
char name[21];
mout<<"Enter your name : ";
min>>name;
char c;
mout<<"Enter your gender (M/F) : ";
min>>c;
int age;
mout<<"Enter your age : ";
min>>age;
mout<<"-----------------------------------------"<<newline;
mout<<"Name : "<<name<<newline<<"Age : "<<age<<newline<<"Gender : "<<c<<newline;
mout<<"-----------------------------------------"<<newline;
return 0;
}
