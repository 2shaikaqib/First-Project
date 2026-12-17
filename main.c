#include <stdio.h>
#include <stdbool.h>

// to have booleans in the code, you need the line directly above this

int main(){
    
    // This is my first c program which is kinda cool.

    int my_life_out_of_ten = 1 ;
    char starting_letter_of_my_name = "A" ;
    float pi = 3.14 ;
    double pi_but_pier = 3.141592 ;
    char name[] = "Aqib Shaik";

    printf("%d\n", my_life_out_of_ten);
    printf("%f\n", pi);
    printf("%lf\n", pi_but_pier);
    printf("%c\n", starting_letter_of_my_name);


    bool isOnline = true ;
    bool isMe = false;

    printf("%d", isOnline); // this would correspond and show "1" in the terminal
    printf("%d", isMe); // this would correspond and show "0" in the terminal
    
    printf("My name is %s\n", name);

    printf("I like pizza.\n");
    printf("It is quite amazing");
    return 0;
}