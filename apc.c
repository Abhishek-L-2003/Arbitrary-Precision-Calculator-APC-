/* ----------------------------------------------------
   Function : insert_at_last
   Description : Inserts a node at the end of the list
-----------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include "apc.h"

int insert_at_last(int data, Dlist **head, Dlist **tail)
{
    // Allocate memory for new node
    Dlist *new = malloc(sizeof(Dlist));
    if (!new) return FAILURE;

    // Initialize node data and pointers
    new->data = data;
    new->next = NULL;
    new->prev = NULL;

    // If list is empty, make new node head and tail
    if (*head == NULL)
    {
        *head = *tail = new;
        return SUCCESS;
    }

    // Link new node at the end of list
    (*tail)->next = new;
    new->prev = *tail;
    *tail = new; // Update

    return SUCCESS;
}


/* ----------------------------------------------------
   Function : insert_first
   Description : Inserts a node at the beginning
                 of the list
-----------------------------------------------------*/

int insert_first(int data, Dlist **head, Dlist **tail)
{
    // Allocate memory for new node
    Dlist *new = malloc(sizeof(Dlist));
    if (!new) return FAILURE;

    // Initialize node values
    new->data = data;
    new->prev = NULL;
    new->next = NULL;

    // If list is empty
    if (*head == NULL)
    {
        *head = *tail = new;
        return SUCCESS;
    }

    // Link new node before current head
    (*head)->prev = new;
    new->next = *head;
    *head = new; //Update

    return SUCCESS;
}

/* ----------------------------------------------------
   Function : free_list
   Description : Frees all nodes in the list
-----------------------------------------------------*/

void free_list(Dlist **head, Dlist **tail)
{
    Dlist *temp;

    // Traverse and free each node
    while (*head)
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }

    // Set tail to NULL after deleting list
    *tail = NULL;
}

/* ----------------------------------------------------
   Function : copy_list
   Description : Copies one list into another list
-----------------------------------------------------*/

void copy_list(Dlist *src, Dlist **destH, Dlist **destT)
{
    // Free destination list before copying
    free_list(destH, destT);

    // Traverse source list
    while (src)
    {
        // Insert each node into destination list
        insert_at_last(src->data, destH, destT);
        src = src->next;
    }
}

/* ----------------------------------------------------
   Function : remove_leading_zeros
   Description : Removes unnecessary leading zeros
-----------------------------------------------------*/

void remove_leading_zeros(Dlist **head, Dlist **tail)
{
    // Remove zeros until non-zero digit appears
    while (*head && (*head)->data == 0 && (*head)->next)
    {
        Dlist *temp = *head;

        // Move head to next node
        *head = (*head)->next;
        (*head)->prev = NULL;

        free(temp);
    }
}

/* ----------------------------------------------------
   Function : compare
   Description : Compares two large numbers
   Return :
       1  -> first number greater
      -1  -> second number greater
       0  -> both equal
-----------------------------------------------------*/

int compare(Dlist *head1, Dlist *head2)
{
    int len1 = 0, len2 = 0;
    Dlist *t1 = head1;
    Dlist *t2 = head2;

    // Find length of first list
    while (t1) 
    { 
        len1++; t1 = t1->next; 
    }

    // Find length of second list
    while (t2) 
    {
        len2++; t2 = t2->next; 
    }

    // Compare lengths
    if (len1 > len2) 
    return 1;

    if (len1 < len2) 
    return -1;

    // If lengths equal, compare digit by digit
    while (head1 && head2)
    {
        if (head1->data > head2->data) 
        return 1;

        if (head1->data < head2->data) 
        return -1;

        head1 = head1->next;
        head2 = head2->next;
    }

    return 0;
}


/* ----------------------------------------------------
   Function : print_list
   Description : Prints the linked list number
-----------------------------------------------------*/

void print_list(Dlist *head)
{
    // Traverse and print each digit
    while (head)
    {
        printf("%d", head->data);
        head = head->next;
    }
    printf("\n");
}

/* VALIDATION */

/* ----------------------------------------------------
   Function : is_number
   Description : Checks whether input string
                 is a valid number
-----------------------------------------------------*/


int is_number(const char *str)
{
    int i = 0;

    // Skip optional sign
    if (str[0] == '+' || str[0] == '-')
        i = 1;

    // String should not end immediately
    if (str[i] == '\0')
        return FAILURE;

    // Check every character is a digit
    for (; str[i]; i++)
        if (str[i] < '0' || str[i] > '9')
            return FAILURE;

    return SUCCESS;
}

/* SIGN + CONVERSION */

/* ----------------------------------------------------
   Function : string_to_list
   Description : Converts string number into
                 doubly linked list
-----------------------------------------------------*/

int string_to_list(const char *str,Dlist **head,Dlist **tail,int *sign)
{
    int i = 0;

    *sign = 1;

    // Check for negative sign
    if (str[0] == '-')
    {
        *sign = -1;
        i = 1;
    }

    // Skip positive sign
    else if (str[0] == '+')
        i = 1;

    // Convert each character digit into node
    for (; str[i]; i++)
        insert_at_last(str[i] - '0', head, tail);

    return SUCCESS;
}
