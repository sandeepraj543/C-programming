// A variable is a named memory location used to store data whose value can change during program execution.

// #include <stdio.h>

// int main() {
//     int age = 20;
//     float marks = 85.5;
//     char grade = 'A';
// // here age, marks, grade are variable name
//     printf("Age = %d\n", age);
//     printf("Marks = %.2f\n", marks); // point ke baad 2 digit tk value print krega
//     printf("Grade = %c\n", grade);

//     return 0;
// }


#include <stdio.h>

int main() {

    // Variable Declaration and Initialization
    int age = 20;
    float marks = 85.5;
    char grade = 'A';
    double salary = 25000.50;

    // Printing Variables
    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Salary: %.2lf\n", salary);

    // Changing Variable Values
    age = 21;
    marks = 90.5;

    printf("\nAfter Updating Values:\n");
    printf("Age: %d\n", age);
    printf("Marks: %.2f\n", marks);

    return 0;
}



