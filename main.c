#include <stdio.h>
#include <string.h>

// void steps(char words[8][10], int number) {
//     for(int i = 0; i < number; i++) {
//         for(int j = 0; j <= i; j++) {
//             printf("%s ", words[j]);
//         }
//         printf("\n");
//     }
// }

void function1(int a);
void function2(int b);
void function3(int c);

int main () {
// char a = 'ab'; // -> character
// printf("%c", a); 
// char b[30] = "number of strings"; // -> string 

    // char words[8][10] = {"this", "is", "the", "best", "way", "to", "waste", "time"};
    // // printf("%d\n", sizeof(words)); // -> 8
    // // printf("%d", sizeof(words[5])); // -> 20 -> 20 * 8 = 80
    // int number = sizeof(words) / sizeof(words[0]);
    // steps(words, number);


    // 2 string

    // char values[32] = "This is the best way to learn c";

    // char arr[100] = "";

    // int lenth_of_string_character = sizeof(values) / sizeof(values[0]);

    // for(int i = 0; i < lenth_of_string_character; i++) {
    //     int length_of_string = strlen(arr);
    //     arr[length_of_string] = values[i];
    //     arr[length_of_string + 1] = '\0';
    //     if(values[i] == ' ') {
    //         printf("%s\n", arr);
    //     }
    // }

    // printf("%s\n", arr);



    // 3
//     void (*f[3])(int) = {function1, function2, function3};
//     printf("%s", "Enter a number between 0 and 2, 3 to end: ");
//     int choice = 0;
//     scanf("%d", &choice);

//     while (choice >= 0 && choice < 3) {

//         (*f[choice])(choice);

//         printf("%s", "Enter a number between 0 and 2, 3 to end: ");
//         scanf("%d", &choice);
//     }

//     puts("Program execution completed.");

// }

// void function1(int a) {
// printf("You entered %d so function1 was called\n\n", a);
// }
// void function2(int b) {
// printf("You entered %d so function2 was called\n\n", b);
// }
// void function3(int c) {
// printf("You entered %d so function3 was called\n\n", c);

    int size = 5;
    int arr[5], i = 0;
    int *ptr;
    ptr = &arr[0];

    for (i = 0; i < size; i++)
    {
        scanf("%d", ptr);
        ptr++;
    }
    ptr = &arr[0];
    for (i = 0; i < size; i++)
    {
        printf("%d\n", *ptr);
        ptr++;
    }
}