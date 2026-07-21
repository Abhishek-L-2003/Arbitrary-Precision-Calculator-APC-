/* ----------------------------------------------------
   Function : subtraction
   Description : Subtracts two large numbers stored
                 in doubly linked lists.
                 Result is stored in headR/tailR.
                 flag = 1 indicates negative result.
-----------------------------------------------------*/

#include "apc.h"

int subtraction(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2,Dlist **headR, Dlist **tailR,int *flag)
{
    *flag = 0;

    if (compare(*head1, *head2) < 0)
    {
        *flag = 1;

        Dlist *tempH = *head1;
        Dlist *tempT = *tail1;

        *head1 = *head2;
        *tail1 = *tail2;
        *head2 = tempH;
        *tail2 = tempT;
    }

    Dlist *t1 = *tail1;
    Dlist *t2 = *tail2;

    int borrow = 0;

    while (t1)
    {
        int d1 = t1->data - borrow;
        int d2 = (t2) ? t2->data : 0;

        if (d1 < d2)
        {
            d1 += 10;
            borrow = 1;
        }
        else
            borrow = 0;

        insert_first(d1 - d2, headR, tailR);

        t1 = t1->prev;
        if (t2) t2 = t2->prev;
    }

    remove_leading_zeros(headR, tailR);

    return SUCCESS;
}
