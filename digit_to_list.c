/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitary Precision Calculator
*/

#include "apc.h"

int digit_to_list(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, char *argv[], int *sign1, int *sign2)
{
    int i = 0;

    // ----------------------------
    // Detect sign of first operand
    // ----------------------------
    if (argv[1][i] == '-') // If operand1 starts with '-'
    {
        *sign1 = -1; // Store sign as negative
        i++;         // Skip sign character
    }
    else
    {
        *sign1 = 1; // Default is positive

        if (argv[1][i] == '+') // If '+' sign explicitly present
        {
            i++; // Skip sign character
        }
    }

    // ----------------------------
    // Convert operand1 into DLL
    // ----------------------------
    while (argv[1][i]) // Traverse all digits of operand1
    {
        // Allocate new node
        Dlist *new = (Dlist *)malloc(sizeof(Dlist));

        // Check allocation
        if (new == NULL)
        {
            return FAILURE;
        }

        // Store digit in node
        new->data = argv[1][i] - '0';
        new->next = NULL;
        new->prev = *tail1;

        if (*head1 == NULL) // First node case
        {
            *tail1 = new;
            *head1 = new;
        }
        else // Link with existing list
        {
            (*tail1)->next = new;
            *tail1 = new;
        }
        i++;
    }

    int j = 0;

    // ----------------------------
    // Detect sign of second operand
    // ----------------------------
    if (argv[3][j] == '-') // If operand2 starts with '-'
    {
        *sign2 = -1;
        j++;
    }
    else
    {
        *sign2 = 1;

        if (argv[3][j] == '+') // If '+' explicitly present
        {
            j++;
        }
    }

    // ----------------------------
    // Convert operand2 into DLL
    // ----------------------------
    while (argv[3][j]) // Traverse all digits of operand2
    {
        // Allocate new node
        Dlist *new = (Dlist *)malloc(sizeof(Dlist));

        // Check allocation
        if (new == NULL)
        {
            return FAILURE;
        }

        // Store digit in node
        new->data = argv[3][j] - '0';
        new->next = NULL;
        new->prev = *tail2;

        if (*head2 == NULL) // First node case
        {
            *tail2 = new;
            *head2 = new;
        }
        else // Link with existing list
        {
            (*tail2)->next = new;
            *tail2 = new;
        }
        j++;
    }

    return SUCCESS;
}
