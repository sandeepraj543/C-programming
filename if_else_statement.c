// if condition is false/zero then else statement will work

// if(statement/ expression){
//     code 
// }else{
//     code
// }

// #include<stdio.h>
// int main(){
//     if(2+3-6){         // expression is true
//         printf("hello");
//         printf(" dosto");
//     }else{
//         printf("maza a gya");
//     }
// }

// #include<stdio.h>
// int main(){
//     if(2+3-6)               // expression is true  
//         printf("hello");    // bina curly braces ke hm ek hi print statement likh skte hai   
//     else{
//         printf("maza a gya");
//     }
// }

// #include<stdio.h>
// int main(){
//     if(2+3-5)               // expression is false  
//         printf("hello");    // bina curly braces ke hm ek hi print statement likh skte hai   
//     else{
//         printf("maza a gya");
//     }
// }


// write a program to take a integer no from keyboard and print even number and odd number
#include<stdio.h>
int main(){
    int a;

    printf("Enter number: ");
    scanf("%d", &a);

    if(a%2==0){
        printf("number %d is even",a);
    }else{
        printf("number %d is odd",a);
    }
}








