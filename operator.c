// operators are specific symbols that performs specific task
// types : unary, binary, ternary

// some DPP question 

// #include<stdio.h>
// int main(void){
//     int a=2022;    
//     printf("%d %d %d", a!=2024, a=2023, a==2021);
//     return 0;
// }

// #include<stdio.h>
// int main(void){
//     int x=-2023;    
//     printf("%d", ~(x=x+5));
//     return 0;
// }

// #include<stdio.h>
// void main(){
//     int a =0, b=1;
//     a = (a=5) && (b=0);
//     printf("%d",a);
//     printf("%d",b);
// }

// #include<stdio.h>
// void main(){
//     int a;
//     a = 25>15>0!=12<45>42!=65;
//     printf("%d",a);
// }

// #include<stdio.h>
// void main(){
//     int a;
//     a = 32>24>13>10>8>-1>0;
//     printf("%d",a);
// }

// #include<stdio.h>
// void main(){
//     int a;
//     a = 2*6/5+3.0/2+1;
//     printf("%d",a);
// }

// #include<stdio.h>
// void main(){
//     int a;
//     a = 16.0/4*5%3;
//     printf("%d",a);   // no output (compiler error)
// }

// #include<stdio.h>
// void main(){
//     char ch = 125;
//     ch = ch + 6;   (131 = -125 hota hai)
//     printf("%d", ch);   
// }

// #include<stdio.h>
// void main(){
//     int a;
//     a = 4.0 * 3 % 5 + 6;   // (it generate error)
//     printf("%d", a);   
// }

// important logic

// #include<stdio.h>
// void main(){
//     int i;
//     i = printf("sandeep");
//     printf("%d",i);   
// }

// #include<stdio.h>
// void main(){
//     int a;
//     a = printf("%d", 4/2 + 3*2);
//     printf("%d",a);   
// }

// #include<stdio.h>
// void main(){
//     int a;
//     a = printf("%d", printf("gate 2026"));
//     printf("%d",a);   
// }

// logical AND

// #include<stdio.h>
// void main(){  
//     printf("%d",2 && -5);  
//     printf("%d",2 && 12.5);  
//     printf("%d",-12 && 0);  
//     printf("%d",0.0 && 15);  
// }

// logical OR

// #include<stdio.h>
// void main(){  
//     printf("%d",2||2);  
//     printf("%d",12||3.78);  
//     printf("%d",0||3);  
//     printf("%d",0||0.0);  
// }

// #include<stdio.h>
// int main(){
//     int a;
//     a = 2 != 5 == 3 && 6>10 == 10>6;
//     printf("%d",a);
// }

#include<stdio.h>
int main(){
    int a;
    a = 1 != 2<5 && 8>10 == 8>10;
    printf("%d",a);
}








