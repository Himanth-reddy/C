#include<stdio.h>
int main ()
{
    char n;
    scanf("%c",&n);
    if(n=='a'||n=='A'||n=='e'||n=='E'||n=='i'||n=='I'||n=='o'||n=='O'||n=='u'||n=='U'){
    printf("VOWEL");}
    else{
    printf("CONSONANT");}
    return 0;
}