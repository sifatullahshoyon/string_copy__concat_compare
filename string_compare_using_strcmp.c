#include<stdio.h>
#include<string.h>
int main(){
    char a[101] , b[101];
    scanf("%s %s" , &a , &b);
    printf("%d" , strcmp(a , b));
    // int val = strcmp(a , b);
    // if(val < 0){
    //     printf("A Is Small");
    // }else if(val == 0){
    //     printf("Equal");
    // }else if(val > 0){
    //     printf("B is Small");
    // }
    int arr[0] = 0;
    return 0;
}