// Take a number through user

// #include<stdio.h>
// int main(){
//     int a; 
//     printf("Enter a number:");  // it is for user conviniance
//     scanf("%d", &a);
//     return 0;
// }

// print the number after taken from user

// #include<stdio.h>
// int main(){
//     int a;

//     printf("Enter a number:");
//     scanf("%d", &a);

//     printf("The number is %d ", a);
//     return 0;
// }

// Read two interger value and print their sum

#include<stdio.h>
int main(){
    int a, b;

    printf("Enter first number:");
    scanf("%d", &a);

    printf("Enter second number:");
    scanf("%d", &b);

    int c = a + b ;

    printf("The sum is %d ", c);
    printf("\n");  // This is for new line. 
    printf("The sum of %d and %d is %d", a,b,c);  // other way 
    return 0;
}




