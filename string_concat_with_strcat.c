#include<stdio.h>
#include<string.h>
int main(){
    char s[101] , z[101];
    scanf("%s %s", &s , &z);
    // strcat(s , z);
    strcat(z , s);
    printf("%s %s\n", &s , &z);
    return 0;
}