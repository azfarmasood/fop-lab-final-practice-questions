#include <stdio.h>

// void naturalnumber(int sum) {
//     for(int i = 1; i <= 50; i++) {
//         sum = sum + i;
//     }

//     printf("%d", sum);
// }

int main () {
    // 1. Write a program to find the address of two integer variables

    // int a = 5, b = 3;
    // printf("Address of a: %p\n", &a);
    // printf("Address of b: %p\n", &b);

    // 2. Give two separate statements that assign the starting address of array values to pointer variable vPtr.

    // int a[5];
    // int *value;

    // value = &a[12];
    // printf("%d", value);

    // 3. Write a program in C to add two numbers using pointers

    // int size;
    // printf("Create The Size of array: ");

    // scanf("%d", &size);
    // int arr[size];

    // int sum = 0;
    // int *pointer;

    // for(int i = 0; i < size; i++) {
    //     printf("Enter The Sum of numbers at your array size %d: ", i);
    //     scanf("%d", &arr[i]);

    //     *pointer = arr[i];

    //     sum = sum + *pointer;
    //     pointer++;

    // }
    // printf("Enter the value a: ");
    // scanf("%d", &a);

    // printf("Enter the value of b: ");
    // scanf("%d", &b);

    // p1 = &a;
    // p2 = &b;

    // sum = *p1 + *p2;

    // printf("Sum of Elements is: %d\n", sum);


    /*
    3. Write a program for multi-dimensional array, show the output in the form of
    Matrices and perform multiplication of 2d array,
    Data is:
    Array 1:
    [ 2, 1 ]
    [ 3, 4 ]
    Array 2:
    [ 3, 4 ]
    [ 5, 1 ]
    */

    // int rows = 2, col = 2;

    // int arr[rows][col];

    // for(int i = 0; i < rows; i++) {
    //     for(int j = 0; j < col; j++) {
    //         printf("Enter The Element[%d][%d]: ", i, j);
    //         scanf("%d", &arr[i][j]);
    //     }
    // }



    // for(int i = 0; i < rows; i++) {
    //     for(int j = 0; j < col; j++) {
    //         printf("[ %d, %d ]\n", arr[i][j]);
    //     }
    //     puts(" ");
    // }

    // for(int i = 0; i < rows; i++) {
    //     for(int j = 0; j < col; j++) {
    //         printf("[ %d, %d ]\n", arr[i][j]);
    //     }
    //     puts(" ");
    // }

    // Multiplication:

//     int rows = 2, col = 2;
//     int arr[rows][col];
//     int arr1[rows][col];
//     int product[rows][col];

//     // Matrix 1
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < col; j++) {
//             printf("Enter The Element[%d][%d]: ", i, j);
//             scanf("%d", &arr1[i][j]);
//         }
//     }


//     // Matrix 2
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < col; j++) {
//             printf("Enter the element of arr[%d][%d]", i, j);
//             scanf("%d", &arr[i][j]);
//         }
//     }

//     for(int i = 0; i < rows; i++) {
//     for(int j = 0; j < col; j++) {
//         product[i][j] = 0;
//         for(int k = 0; k < col; k++) {
//             product[i][j] += arr1[i][k] * arr[k][j];
//         }
//     }
// }



//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < col; j++) {
//             printf("[ %d, %d ]\n", product[i][j]);
//         }
//         puts(" ");
//     }


//  int rows = 2, col = 2;
//     int arr[rows][col];
//     int arr1[rows][col];
//     int product[rows][col];

//     // Matrix 1 Input
//     printf("--- Enter elements for Matrix 1 ---\n");
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < col; j++) {
//             printf("Enter element [%d][%d]: ", i, j);
//             scanf("%d", &arr1[i][j]);
//         }
//     }

//     // Matrix 2 Input
//     printf("\n--- Enter elements for Matrix 2 ---\n");
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < col; j++) {
//             printf("Enter element [%d][%d]: ", i, j);
//             scanf("%d", &arr[i][j]);
//         }
//     }

//     // Multiplication Logic
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < col; j++) {
//             product[i][j] = 0;
//             for(int k = 0; k < col; k++) {
//                 product[i][j] += arr1[i][k] * arr[k][j];
//             }
//         }
//     }

//     // Printing Result
//     printf("\nResultant Matrix:\n");
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < col; j++) {
//             printf("[ %d ]", product[i][j]); // Used \t for better alignment
//         }
//         printf("\n");
//     }

    // Addition of a matrix

    // int row = 2, col = 2;

    // int arr1[row][col];
    // int arr2[row][col];

    // // Matrix Input
    // for(int i = 0; i < row; i++) {
    //     for(int j = 0; j < col; j++) {
    //         printf("Enter The Element [%d, %d]: ", i, j);
    //         scanf("%d", &arr1[i][j]);

    //         printf("Enter The Element [%d, %d]: ", i, j);
    //         scanf("%d", &arr2[i][j]);
    //     }
    // }

    // for(int i = 0; i < row; i++) {
    //     for(int j = 0; j < col; j++) {
    //         printf(" %d ", arr1[i][j] + arr2[i][j]);
    //     }
    //     puts(" ");
    // }


    // Transpose of a matrix
    
    // int row = 2, col = 2;

    // int arr1[row][col];
    // int arr2[row][col];

    // // Matrix Input
    // for(int i = 0; i < row; i++) {
    //     for(int j = 0; j < col; j++) {
    //         printf("Enter The Element [%d, %d]: ", i, j);
    //         scanf("%d", &arr1[i][j]);
    //     }
    // }

    // for(int i = 0; i < row; i++) {
    //     for(int j = 0; j < col; j++) {
    //         printf(" %d ", arr1[j][i]);
    //     }
    //     puts(" ");
    // }



    // Delete Element

//     int size,pos;

//     printf("enter the size:");
//     scanf("%d",&size);
//     int arr[size];

//     for(int i=0;i<size;i++){
//         printf("enter the arr [%d]:",i);
//         scanf("%d",&arr[i]);
//     }

//     printf("enter the index number for delete the value:");
//     scanf("%d",&pos);

//     for(int i=pos;i<size;i++){
//         arr[i]=arr[i+1];
//     }
//     size--;
//     for(int i=0;i<size;i++){
//         printf("%d\n",arr[i]);
// }



    // Delete Element;
    // int size, position;

    // printf("Enter Size of array: ");

    // scanf("%d", &size);

    // int arr[size];

    // for(int i = 0; i < size; i++) {
    //     printf("Enter The arr %d: ", i);
    //     scanf("%d", &arr[i]);
    // }

    // printf("Enter The Index Number You Want to Delete: ");
    // scanf("%d", &position);

    // for(int i = position; i < size; i++) {
    //     arr[i] = arr[i+1];
    // }
    
    // size--;

    // for(int i = 0; i < size; i++) {
    //     printf("%d\n", arr[i]);
    // }


    // int size,search;
// printf("Enter the size: ");
// scanf("%d",&size);
// int arr[size];
// for (int i = 0; i < size; i++)
// {
//     printf("Enter the array");
//     scanf("%d",&arr[i]);

   

// }


// printf("Enter the search value: ");
// scanf("%d",&search);

// for (int i = 0; i < size; i++)
// {
//     if (arr[i]==search)
//     {
//         printf("value found at index %d",i);
//     }
    
// }


    // int a=0, b=1, c=0;
    // printf("%d\t%d", a,b);;

    // while (c<=15)
    // {
    //     c=a+b;
    
    //     printf("\t%d", c);
    //     a=b;b=c;
    // }



    // int binary[32], number;
    // int i;
    // int count = 0;
    // printf("Enter decimal numbers: ");
    // scanf("%d", &number);
    // for(i = 0; number > 0; i++) {
    //     binary[i] = number % 2;
    //     number = number / 2;
    //     count++;
    // }

    // printf("%d\n", count);
    // printf("======================\n");
    // printf("Binary\n");
    // printf("======================\n");
    // // --i;
    // // printf("%d\t", binary[i]);
    // // --i;
    // // printf("%d", binary[i]);

    // for(i = count - 1; i >= 0; i--) {
    //     printf("%d", binary[i]);
    // }
    // printf("\n");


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


//     int sum = 0;

//    naturalnumber(sum);


    // Write a program and show the memory address of 10 indexes, array data type was integer and shows the addresses of particular array on screen?


    // int arr[10];
    // int *pt;
    // for(int i = 0; i < 10; i++) {
    //     printf("Enter The Elements %d: ", i);
    //     scanf("%d", &arr[i]);
    //     pt = &arr[i];
    // }
    
    
    // for(int i = 0; i < 10; i++) {
    //     printf("%u\n", pt);
    //     pt++;
    // }


    // Write a program to find biggest among three numbers using pointer.

//     int num, num2, num3;

//     printf("Enter Number: ");

//     scanf("%d", &num);

//     printf("Enter Number2: ");

//     scanf("%d", &num2);

//     printf("Enter Number3: ");

//     scanf("%d", &num3);

//     int *pt1, *pt2, *pt3;

//     pt1 = &num;
//     pt2 = &num2;
//     pt3 = &num3;

//     if(*pt1 > *pt2 && *pt1 > *pt3) {
//         printf("Greatest PT1");
//     }
//    if(*pt2 > *pt1 && *pt2 > *pt3) {
//         printf("Greatest PT2");
//     }
//     if(*pt3 > *pt1 && *pt3 > *pt2) {
//          printf("Greatest PT3");
//     }


    // 9. Write a program for taking array[10] inputs from user and stored the particular values by using pointer, use for loop for indexing of array increment *a=a+1 where a is array 1st index address. And print accordingly.
    // *this will vary according to datatype memory consumption use indirect memory accessing method.

    // int arr[10];
    // int *pt1;

    // for(int i = 0; i < 10; i++) {
    //     printf("Enter The Index of %d: ", i+1);
    //     scanf("%d", &arr[i]);

    //     pt1 = &arr[i + 1];
    // }

    // for(int i = 0; i < 10; i++) {
    //     printf("%p\n", pt1);
    //     pt1++;
    // }


}