// control flow statement
// if statement :

// if(condition/expression){
//     code;
// }

// condition : conditon should always true

// #include<stdio.h>
// int main(){
//     if(5>2){   // condition
//         printf("hello");
//         printf(" sandeep");
//     }
//     printf(" verma");
// }

// #include<stdio.h>
// int main(){
//     if(5>2)    // condition
//         printf("hello");      // bina curly{}braces ke if statement sirf first semicolon (;) tak hi hota hai uske baad ka code condition false hone per v chlega
//         printf(" sandeep");
    
//     printf(" verma");
// }

// #include<stdio.h>
// int main(){
//     if(5>12)   // condition
//         printf("hello");       // bina curly{}braces ke if statement sirf first semicolon (;) tak hi hota hai uske baad ka code condition false hone per v chlega
//         printf(" sandeep");
    
//     printf(" verma");
// }

// expression : expression should always non-zero/true

// #include<stdio.h>
// int main(){
//     if(0){  // expression(zero/false)
//         printf("hello");
//     }    
// }

// #include<stdio.h>
// int main(){
//     int i = 4;
//     if(i){  // expression(non-zero/True)
//         printf("hello");
//     }    
// }

// #include<stdio.h>
// int main(){
//     int i = 0;
//     if(i = 4 ){  // expression(non-zero/True)
//         printf("hello");
//     }    
// }

// #include<stdio.h>
// int main(){
//     int i = 4;

//     if (i+2){  // expression (non-zero)
//         printf("hello");
//         printf(" kaise ho");
        
//     }
//     printf(" hii");
// }

// #include<stdio.h>
// int main(){
//     if (2){  // expression (non-zero)
//         printf("hello");
//         printf(" kaise ho");        
//     }
//     printf(" hii");
// }

// #include<stdio.h>
// int main(){
//     if (2)                  // expression (non-zero/True)
//         printf("hello");
//         printf(" kaise ho");        
    
//     printf(" hii");
// }

// #include<stdio.h>
// int main(){    
//     if (!2)                    // expression (false)
//         printf("hello");
//         printf(" kaise ho");        
    
//     printf(" hii");
// }

// #include<stdio.h>
// int main(){
//     if(printf("hello")){  // expression(non-zero/True)
//         printf(" hello means 5");
//     }    
// }

// #include<stdio.h>
// int main(){
//     if(!printf("hello")){  // expression(false)
//         printf("sandeep");

//     }    
// }

// #include<stdio.h>
// int main(){
//     int i = 4;
//     if(){               // syntax error dega, blank nhi rakh skte hai
//         printf("hello");
//     }    
// }

// #include<stdio.h>
// int main(){
//     if(12+3*4){               // true
//         printf(" 24 shi hai");
//     }    
// }

// note: a++ = (first use then increase by 1)
//       ++a = (first increment then use)

// #include<stdio.h>
// int main(){
//     int i = 0;
//     if(i++){              // it use the value which is 0 (no any output/output error)
//         printf("hello");
//     }
// }

// #include<stdio.h>
// int main(){
//     int i = 0;
//     if(++i){              // it increase the value then use means 1 (output will be hello)
//         printf("hello");
//     }
// }

// #include<stdio.h>
// int main(){
//     int i = 1;
//     if(--i){       // first decrease the value which is zero(0), no output        
//         printf("2");
//         printf("%d",i);
//     }
// }






