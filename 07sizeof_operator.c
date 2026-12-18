// unary operator
// compile time 
// output cannot be negative 

// size of integer value

// #include<stdio.h>
// int main(){
//     int a = 10;
//     printf("%d", sizeof(a));
// }

// size of float value

// #include<stdio.h>
// int main(){
//     float b = 10.02;
//     printf("%d", sizeof(b));
// }

// #include<stdio.h>
// int main(){
//     char ch = 'A';
//     printf("%u", sizeof(ch));
// }

// #include<stdio.h>
// int main(){
//     int i = 10;
//     printf("%d", sizeof(i + 10));
// }

// #include<stdio.h>
// int main(){
//     int i = 10;
//     printf("%u", sizeof(i + 10)); // output will be 4
//     printf(" %d", i);  // output will be 10
// }

// floating point literal are consider as double

#include<stdio.h>
int main(){
    int i = 10 + 5.6;     // (int + double = double)
    printf("%d", sizeof(i));
}




