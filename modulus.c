/*
  Documentation
  Name        : g v Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitary Precision Calculator
*/

#include "apc.h"

int modulo(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
    /* Definition goes here */

    if ((*head2)->next == NULL)
    {
        if ((*head2)->data == 1) // Anything Divided by 1 then gives the Zero as remainder
        {
            insert_at_first(headR, tailR, 0);
            return SUCCESS;
        }
        else if ((*head2)->data == 0) // Anything by Zero gives Error
        {
            printf("❌ Error : Division by zero is not allowed.\n");
            return FAILURE;
        }
    }

    // Compare List Function returns -1(list1 < list2), 0(list1 == list2) and 1(list1 > list2)
    while (compare_list(*head1, *head2) != -1)
    {
        // Call Subtraction Function
        subtraction(head1, tail1, head2, tail2, headR, tailR);

        // Delete the List 1
        delete_list(head1, tail1);

        // Update List 1 with Resultant List
        *head1 = *headR;
        *tail1 = *tailR;

        // Update The Resultant List
        *headR = NULL;
        *tailR = NULL;
    }

    *headR = *head1;
    *tailR = *tail1;

    *head1 = NULL;
    *tail1 = NULL;

    return SUCCESS;
}