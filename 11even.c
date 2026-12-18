// write a program to read a no. and if it is Even then print even. 
// Methode1 : using remainder methode

// #include<stdio.h>
// int main(){
//     int a;

//     printf("Enter a number:");
//     scanf("%d",&a);

//     if(a%2==0){
//         printf("number(%d) is even",a);
//     }
// }

// methode2: using bitwise and (&) , it works on binary values 

// #include<stdio.h>
// int main(){
//     int a;

//     printf("Enter a number:");
//     scanf("%d",&a);

//     if((a & 1) == 0){
//         printf("number(%d) is even",a);
//     }
// }

// methode3: using shift operator, it works on binary values

#include<stdio.h>
int main(){
    int a;

    printf("Enter a number:");
    scanf("%d",&a);

    if(a == ((a >> 1) << 1)){             // first right shift then left shift by 1
        printf("number(%d) is even",a);
    }
}






