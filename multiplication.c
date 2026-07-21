/* ----------------------------------------------------
   Function : multiplication
   Description : Multiplies two large numbers stored
                 in doubly linked lists.
                 Result is stored in headR/tailR
-----------------------------------------------------*/

#include "apc.h"
#include <stdio.h>


int multiplication(Dlist *head1, Dlist *tail1,Dlist *head2, Dlist *tail2,Dlist **headR, Dlist **tailR)
{
    // Remove leading zeros from both numbers
    remove_leading_zeros(&head1, &tail1);
    remove_leading_zeros(&head2, &tail2);

    //Check for Multiplication by Zero

    // If any one number is zero
    if ((head1->data == 0 && head1->next == NULL) ||
        (head2->data == 0 && head2->next == NULL))
    {
        insert_first(0, headR, tailR);
        return SUCCESS;
    }

    // Temporary result list
    Dlist *resultH = NULL, *resultT = NULL;

    // Pointer to traverse second number from tail
    Dlist *t2 = tail2;
    int shift = 0;

    // Multiplication Process

    // Traverse each digit of second number
    while (t2)
    {
        Dlist *partialH = NULL, *partialT = NULL;

        // Pointer to traverse first number
        Dlist *t1 = tail1;

        // Carry generated during multiplication
        int carry = 0;

        while (t1) // Multiply one digit
        {
            // Multiply digits and add carry
            int prod = t1->data * t2->data + carry;
            carry = prod / 10; // Update carry
            prod %= 10; // Store single digit

            // Insert digit at beginning
            insert_first(prod, &partialH, &partialT);
            t1 = t1->prev; // Move to previous digit
        }

        // Insert remaining carry if exists
        if (carry)
            insert_first(carry, &partialH, &partialT);

        // Append Shift Zeros
        for (int i = 0; i < shift; i++)
            insert_at_last(0, &partialH, &partialT);

        // Add Partial Product
        Dlist *tempH = NULL, *tempT = NULL;
        copy_list(resultH, &tempH, &tempT);

        free_list(&resultH, &resultT);

        addition(&tempT, &partialT, &resultH, &resultT);

        free_list(&tempH, &tempT);
        free_list(&partialH, &partialT);

        t2 = t2->prev;
        shift++;
    }

    copy_list(resultH, headR, tailR);
    free_list(&resultH, &resultT);

    return SUCCESS;
}
