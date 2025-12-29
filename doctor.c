#include<stdio.h>

// int sum_and_product(int size) {
//     int arr[size];
//     arr[0] = 1;
//     arr[1] = 2;
//     int sum = 0, product = 1;

//     for(int i = 0; i < size; i++) {
//         // printf("Enter The Sum and Product %d: ", i);
//         // scanf("%d", &arr[i]);
//         sum = sum + arr[i];
//         product = product * arr[i];
//     }

//     printf("Sum of All Values Are: %d\n", sum);
//     printf("Product of All Values Are: %d\n", product);
// }

void for_loop_while_loop(int arr[], int size, int index) {
    if(index == size) {
        return;
    }

    // printf("Enter element %d: ", index);
    // scanf("%d", &arr[index]);

    printf("%d ", arr[index]);
    for_loop_while_loop(arr, size, index + 1);
}


int main () {                      // take user input upto 5 integers:
    // 1. Write a program and take 5 integers as an input in array, find the sum and product of that elements by using for loop.

    // int size = 2;
    // printf("Enter your size: ");
    // scanf("%d", &size);

    // sum_and_product(2);


    // 2. Write a program and take 10 integers as an input from user and stored them in array, print them on screen.
    // NOTE: WITHOUT USING ANY LOOP.

    int number[10] = {1,2,3,4,5,6,7,8,9,10};
    for_loop_while_loop(number, 10, 0);



}