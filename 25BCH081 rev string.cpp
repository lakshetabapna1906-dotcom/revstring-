#include<stdio.h>

void main()
{
    char str[50];
    void revstr(char*);
    clrscr();
    printf("Enter a string;");
    gets(str);
    revstr(str);
    printf("%s",str);
    getch();

}
void revstr(char*s)
{
    char *f = s;
    char *r = s;
    while(*r != '\0')
        r++;
    r--;
    while(f<r)
    {
        char t= *f;
        *f = *r;
        *r = t;
        f++;
        r--;

    }

}
