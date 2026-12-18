// in Else_if more than one condition/ expression will be executed
// in code1,code2,code3 only one code will execute at a time

// if(statement/expression){
//     code1
// }Else if(statement/expression){
//     code2
// }else{
//     code3
// }

// #include<stdio.h>
// int main(){
    
//     if(2){     // first statement is correct
//         printf("number is two");
//     }else if(3){
//         printf("number is three");
//     }else{
//         printf("other number");
//     }
// }

// #include<stdio.h>
// int main(){
    
//     if(!2){         // first statement not correct
//         printf("number is two");
//     }else if(3){    // second statement is correct
//         printf("number is three");
//     }else{
//         printf("other number");
//     }
// }


#include<stdio.h>
int main(){
    
    if(!2){         // first statement is not correct
        printf("number is two");
    }else if(!3){    // second statement is not correct
        printf("number is three");
    }else{
        printf("other number");
    }
}


















