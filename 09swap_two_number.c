// swap two number using third variable.

// #include<stdio.h>
// int main(){
//     int a = 10, b = 20, c;
//     c = a;
//     a = b;
//     b = c;
//     printf("a = %d ",a);
//     printf("b = %d ",b);
// }

// swap two number without using third variable

//METHOD:1

// #include<stdio.h>
// int main(){
//     int a = 10, b = 20;
//     a = a+b;
//     b = a-b;
//     a = a-b; 
//     printf("a = %d ",a);
//     printf("b = %d ",b);
// }

//METHOD:2

// #include<stdio.h>
// int main(){
//     int a = 10, b = 20;
//     a = a^b;
//     b = a^b;
//     a = a^b; 
//     printf("a = %d ",a);
//     printf("b = %d ",b);
// }

// METHOD:3

#include<stdio.h>
int main(){
    int a = 10, b = 20;
    b = (a+b) - (a = b);
    printf("a = %d ",a);
    printf("b = %d ",b);
}





