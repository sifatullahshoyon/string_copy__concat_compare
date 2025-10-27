// #include<stdio.h>
// #include<string.h>
// int main(){
//     char a[101] , b[101];
//     scanf("%s %s" , &a , &b);

//     int length_a = strlen(a);
//     int length_b = strlen(b);

//     for(int i=0; i <= length_b; i++){
//         a[i+length_a] = b[i];
//     }
//     printf("%s %s" , a , b);
//     return 0;
// }


#include<stdio.h>
#include<string.h>
int main(){
    char a[101] , b[101];
    scanf("%s %s" , &a , &b);
    // a length
    int length_a = 0;
    for(int i = 0; a[i] != '\0'; i++){
        length_a++;
    }
    // b length
    int length_b = 0;
    for(int i = 0; b[i] != '\0'; i++){
        length_b++;
    }

    // contact
    for(int i =0; i <= length_b; i++){
        a[i+length_a] = b[i+length_b];
    }

    printf("%s %s" , a , b);

    return 0;
}