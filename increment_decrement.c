// In this file detail analysic of pre,post increment decrement operator.
// a++ = first use then increase by 1
// ++a = first increment then use 

// post increment

// #include<stdio.h>
// int main(){
//     int a = 5;
//     printf("%d", a++);   // output will be 5

// }

// #include<stdio.h>
// int main(){
//     int a = 5, b;
//     b = ++a;
//     printf("%d %d", a,b);
// }

// pre increment

// #include<stdio.h>
// int main(){
//     int a = 5;
//     printf("%d", ++a);   // output will be 6
// }

// #include<stdio.h>
// int main(){
//     int a = 5, b;
//     b = a++;
//     printf("%d %d", a,b);
// }


#include<stdio.h>
int main(){
    int a = 5, b;
    b = ++a + a++ + ++a;   // its answer is compiler dependent
    printf("%d %d", a,b);
}


