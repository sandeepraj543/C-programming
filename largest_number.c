// find largest among two number

// methode 1

// #include<stdio.h>
// int main(){
//     int a, b;

//     printf("Enter first number: ");
//     scanf("%d",&a);

//     printf("Enter second number: ");
//     scanf("%d",&b);

//     if(a>b){
//         printf("first is largest number");
//     }else{
//         printf("second is largest number");
//     }
// }


// best way: for two integer 

// #include<stdio.h>
// int main(){
//     int a, b, largest;

//     printf("Enter first number: ");
//     scanf("%d",&a);

//     printf("Enter second number: ");
//     scanf("%d",&b);

//     largest = (a>b) ? a : b;
//     printf("%d is largest number", largest);

// }


// find largest number among 3 distinct number 

// logic

// #include<stdio.h>
// int main(){
//     int a, b, c;

//     printf("Enter first number: ");
//     scanf("%d",&a);

//     printf("Enter second number: ");
//     scanf("%d",&b);

//     printf("Enter third number: ");
//     scanf("%d",&c);

//     if(a>b && a>c){
//         printf("%d is largest number",a);
//     }
//     if(b>a && b>c){
//         printf("%d is largest number",b);
//     }
//     if(c>a && c>b){
//         printf("%d is largest number",c );
//     }
// }

// good way

// #include<stdio.h>
// int main(){
//     int a, b, c;

//     printf("Enter first number: ");
//     scanf("%d",&a);

//     printf("Enter second number: ");
//     scanf("%d",&b);

//     printf("Enter third number: ");
//     scanf("%d",&c);

//     if(a>b && a>c){
//         printf("%d is largest number",a);
//     }else{
//         if(b>c){
//             printf("%d is greater",b);
//         }else{
//             printf("%d is greater",c);
//         } 
//     }
    
// }


// // best way: for 3 integer

// #include<stdio.h>
// int main(){
//     int a, b, c, largest;

//     printf("Enter first number: ");
//     scanf("%d",&a);

//     printf("Enter second number: ");
//     scanf("%d",&b);

//     printf("Enter third number: ");
//     scanf("%d",&c);

//     largest = (a>b && a>c) ? a: (b>c) ? b : c;
//     printf("%d is largest number",largest);        
    
// }


// best way: for 4 integer

// #include<stdio.h>
// int main(){
//     int a, b, c, d, largest;

//     printf("Enter first number: ");
//     scanf("%d",&a);

//     printf("Enter second number: ");
//     scanf("%d",&b);

//     printf("Enter third number: ");
//     scanf("%d",&c);

//     printf("Enter fourth number: ");
//     scanf("%d",&d);

//     largest = (a>b && a>c && a>d) ? a: (b>c && b>d) ? b: (c>d) ? c : d;
//     printf("%d is largest number",largest);        
    
// }

// question : take a integer and print negative, positive and zero number.

#include<stdio.h>
int main(){
    int num;

    printf("Enter any number: ");
    scanf("%d",&num);

    if(num>0){
        printf("number is positive");
    }else if(num<0){
        printf("number is negative");
    }else{
        printf("number is zero");
    }        
    
}


















