/*
Function Name : addition
Description   : Adds two large numbers stored in doubly linked lists.
Arguments     :
    tail1  -> Tail pointer of first number list
    tail2  -> Tail pointer of second number list
    headR  -> Head pointer of result list
    tailR  -> Tail pointer of result list
Return Value  : SUCCESS
*/

#include "apc.h"

int addition(Dlist **tail1, Dlist **tail2,Dlist **headR, Dlist **tailR)
{
    // Variable to store carry generated during addition
    int carry = 0;

    // Temporary pointers to traverse both lists from tail
    Dlist *t1 = *tail1;
    Dlist *t2 = *tail2;

    // Continue until both lists and carry become empty
    while (t1 || t2 || carry)
    {
        // Initialize sum with carry value
        int sum = carry;

        // Add digit from first number if available
        if (t1)
        {
            sum += t1->data;

            // Move to previous digit
            t1 = t1->prev;
        }

        // Add digit from second number if available
        if (t2)
        {
            sum += t2->data;

            // Move to previous digit
            t2 = t2->prev;
        }

        carry = sum / 10;
        sum %= 10;

        // Insert result digit at beginning of result list
        insert_first(sum, headR, tailR);
    }

    return SUCCESS;
}
