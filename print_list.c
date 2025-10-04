#include "apc.h"

void print_list(Dlist *head)
{
    // If the result/operand list is empty
    if (head == NULL)
    {
        printf("List is Empty\n");
    }
    else
    {
        // Traverse the list node by node
        while (head)
        {
            // Print the digit stored in the current node
            // Since you're storing each digit in 'data', this prints the number digit by digit
            printf("%d", head->data);

            // Move to the next node
            head = head->next;
        }
        // After printing all digits, go to the next line
        printf("\n");
    }
}
