/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitary Precision Calculator
*/

#include "apc.h"

int insert_at_first(Dlist **head, Dlist **tail, int data)
{
    // Create a new node
    Dlist *new = (Dlist *)malloc(sizeof(Dlist));

    // Validate memory allocation
    if (new == NULL)
    {
        return FAILURE;
    }

    // Assign data to new node
    new->data = data;
    new->prev = NULL;  // Since it will become new head
    new->next = *head; // Next points to current head

    // If list is empty (head is NULL)
    if (*head == NULL)
    {
        *head = new; // Both head and tail point to new node
        *tail = new;
        return SUCCESS;
    }

    // If list not empty → update links
    (*head)->prev = new; // Old head’s prev points to new node
    *head = new;         // New node becomes head

    return SUCCESS;
}

int compare_list(Dlist *head1, Dlist *head2)
{
    Dlist *temp1 = head1;
    Dlist *temp2 = head2;

    int list1_len = 0;
    int list2_len = 0;

    // Count length of list1
    while (temp1 != NULL)
    {
        list1_len++;
        temp1 = temp1->next;
    }

    // Count length of list2
    while (temp2 != NULL)
    {
        list2_len++;
        temp2 = temp2->next;
    }

    // Compare based on length first
    if (list1_len > list2_len)
    {
        return 1; // List1 is larger
    }
    else if (list1_len < list2_len)
    {
        return -1; // List2 is larger
    }
    else // If lengths equal → compare digit by digit
    {
        int digit1, digit2;

        while (list1_len)
        {
            digit1 = head1->data;
            digit2 = head2->data;

            if (digit1 > digit2)
            {
                return 1; // List1 is larger
            }
            else if (digit1 < digit2)
            {
                return -1; // List2 is larger
            }

            // Move both pointers forward
            head1 = head1->next;
            head2 = head2->next;

            list1_len--; // Decrease length counter
        }
    }

    return 0; // If completely equal
}

void delete_zeroes_present_at_first(Dlist **headR)
{
    Dlist *temp;

    // Remove all leading zeros until a non-zero digit is found
    while ((*headR)->data == 0)
    {
        if ((*headR)->next != NULL) // If there are more nodes
        {
            temp = *headR;         // Store current head
            *headR = temp->next;   // Move head to next node
            (*headR)->prev = NULL; // Update prev of new head
            free(temp);            // Free old head
        }
        else
        {
            break; // Stop if last node reached (to avoid deleting everything)
        }
    }
}

int delete_list(Dlist **head, Dlist **tail)
{
    // If list already empty
    if (*head == NULL)
    {
        return FAILURE;
    }

    Dlist *temp = *head;

    // Free nodes one by one until end
    while (temp->next != NULL)
    {
        *head = temp->next;   // Move head forward
        (*head)->prev = NULL; // Set prev to NULL
        free(temp);           // Free current node
        temp = *head;         // Update temp to new head
    }

    // Finally mark list as empty
    *head = NULL;
    *tail = NULL;

    return SUCCESS;
}
