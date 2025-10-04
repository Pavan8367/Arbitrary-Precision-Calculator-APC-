/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitary Precision Calculator
*/

#include "apc.h"

int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
	/* Performs addition of two numbers stored as doubly linked lists */

	Dlist *temp1, *temp2; // Temporary pointers to traverse both lists

	int sum = 0, carry = 0; // Variables to store digit sum and carry
	int n1 = 0, n2 = 0;		// To hold current digits from both lists

	// Start traversal from the last digits (tail)
	temp1 = *tail1;
	temp2 = *tail2;

	// Loop until both lists are fully traversed
	while (temp1 != NULL || temp2 != NULL)
	{
		// Take digit from list1 if available, else 0
		if (temp1 != NULL)
		{
			n1 = temp1->data;
		}
		else
		{
			n1 = 0;
		}

		// Take digit from list2 if available, else 0
		if (temp2 != NULL)
		{
			n2 = temp2->data;
		}
		else
		{
			n2 = 0;
		}

		// Add digits + carry
		sum = n1 + n2 + carry;

		// Update carry for next iteration
		carry = sum / 10;

		// Store only single digit result
		sum = sum % 10;

		// Insert result digit at the beginning of result list
		insert_at_first(headR, tailR, sum);

		// Move pointers backward if not NULL
		if (temp1 != NULL)
		{
			temp1 = temp1->prev;
		}

		if (temp2 != NULL)
		{
			temp2 = temp2->prev;
		}
	}

	// If carry is left after last addition, insert it
	if (carry == 1)
	{
		insert_at_first(headR, tailR, carry);
	}

	return SUCCESS; // Return success after addition
}
