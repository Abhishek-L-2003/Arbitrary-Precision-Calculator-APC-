/*
Project      : Arbitrary Precision Calculator (APC)
Name         : Abhishek L
Date         : 26/05/2026

Description  : Arbitrary Precision Calculator (APC) is used to perform arithmetic
               operations on very large integers that cannot be handled using
               normal C data types like int or long long.

               This project uses Doubly Linked Lists to store each digit of the
               number separately, allowing calculations on numbers of unlimited size.

               is_number(); // Validates whether the given input is a valid integer number.

               string_to_list(); // Converts input string into doubly linked list digit by digit.

               insert_at_last(); // Inserts node at the end of the doubly linked list.

               insert_first(); // Inserts node at the beginning of the doubly linked list.

               print_list(); // Displays the complete number stored in linked list format.

               compare(); // Compares two large numbers stored in linked lists.

               remove_leading_zeros(); // Removes unnecessary leading zeros from result.

               free_list(); // Frees all nodes of the linked list.

               copy_list(); // Copies one linked list into another linked list.

               addition(); // Performs addition of two large numbers.

               subtraction(); // Performs subtraction of two large numbers.

               multiplication(); // Performs multiplication using repeated partial products.

               division(); // Performs division using repeated subtraction method.

Sample input : 12345 + 6789

Sample output: 19134


Sample input : 99999 - 12345

Sample output: 87654


Sample input : 1234 "*" 5678

Sample output: 7006652


Sample input : 100 "/" 7

Sample output: Quotient: 14
*/

#include <stdio.h>
#include <string.h>
#include "apc.h"

int main(int argc, char *argv[])
{
    // Check whether correct number of command line arguments are passed
    if (argc != 4)
    {
        printf("Usage: ./apc <num1> <operator> <num2>\n");
        return FAILURE;
    }

    // Validate whether both operands are valid numbers
    if (is_number(argv[1]) == FAILURE ||
        is_number(argv[3]) == FAILURE)
    {
        printf("Invalid number\n");
        return FAILURE;
    }

     // Create doubly linked list pointers for first number
    Dlist *h1=NULL,*t1=NULL;
    Dlist *h2=NULL,*t2=NULL;
    Dlist *hR=NULL,*tR=NULL;

    // Variables to store sign of numbers
    int sign1, sign2;

    // Convert input strings into doubly linked lists
    string_to_list(argv[1], &h1, &t1, &sign1);
    string_to_list(argv[3], &h2, &t2, &sign2);

    // Store operator (+, -, *, /)
    char op = argv[2][0];

    if (op == '+')
    {
        // If both numbers have same sign directly perform addition
        if (sign1 == sign2)
        {
            addition(&t1,&t2,&hR,&tR);

            // Print negative sign if both are negative
            if (sign1 == -1)
            printf("-");
        }
        else
        {

            // If signs are different,perform subtraction
            int flag=0;
            subtraction(&h1,&t1,&h2,&t2,&hR,&tR,&flag);

            // flag indicates negative result
            if (flag) 
            printf("-");
        }
        print_list(hR);
    }

    else if (op == '-')
    {
        // If signs are different, subtraction becomes addition
        if (sign1 != sign2)
        {
            addition(&t1,&t2,&hR,&tR);
            if (sign1 == -1) 
            printf("-");
        }
        else
        {
            // If signs are same, perform subtraction
            int flag=0;
            subtraction(&h1,&t1,&h2,&t2,&hR,&tR,&flag);

            // Result negative if first number is negative
            if (flag) 
            printf("-");
        }
        print_list(hR);
    }

    // Perform multiplication
	else if (op == '*')
{
    multiplication(h1, t1, h2, t2, &hR, &tR);

    // Result is negative if signs are opposite
    if (sign1 * sign2 == -1)
        printf("-");

    print_list(hR);
}

// Perform division
else if (op == '/')
{
    division(&h1, &t1, &h2, &t2, &hR, &tR);

    // Result is negative if signs are opposite
    if (sign1 * sign2 == -1)
        printf("-");

    // Print quotient
    printf("Quotient: ");
    print_list(h1);

   
}
else
        printf("Operator not implemented\n");

    return SUCCESS;

}
