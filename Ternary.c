// it works on 3 operand
// expression1 ? expression2 : expression3
// it is the short hand of if_else statement.

// #include<stdio.h>
// int main(){
//     int a;
//     a = 10>7 ? printf("yes") : printf("no");   
// }

// #include<stdio.h>
// int main(){
//     int a;
//     a = 10>7 ? (10+20) : (30+40);
//     printf("%d", a);  
// }

// #include<stdio.h>
// int main(){
//     int a;
//     a = 9 != 3 > 5 ? 1 == 8 != 3 ? 10:20:30;
//     printf("%d", a);  
// }

// #include<stdio.h>
// int main(){
//     int a;
//     a = 15 < 2 ? 1 != 12 > 15 ? 10 : 20 : 4 < 7 != 7 > 9 ? ! 5 ? 30 : ! 1 != 1 ? 4 : 5 : 6;
//     printf("%d", a);  
// }

// #include<stdio.h>
// int main(){
//     int a;
//     a = 5 < 12 ? printf("Gate") && printf ("Wallah") || printf("2026") : printf("30");
//     printf("%d", a);  
// }

#include<stdio.h>
int main(){
    int x = 12;
    int y = (x & 1) ? printf("hello") : printf("everyone");
    printf("%d", y);  
}




