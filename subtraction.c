/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitrary Precision Calculator
*/

#include "apc.h"

int subtraction(Dlist **head1, Dlist **tail1,
				Dlist **head2, Dlist **tail2,
				Dlist **headR, Dlist **tailR)
{
	/* Perform (list1 - list2) where both are positive numbers
	   Assumption: list1 >= list2 (checked in main before calling) */

	Dlist *temp1 = *tail1; // start from least significant digit of operand1
	Dlist *temp2 = *tail2; // start from least significant digit of operand2

	int sub = 0, borrow = 0;
	int digit1, digit2;

	// Loop until both lists are fully traversed
	while (temp1 != NULL || temp2 != NULL)
	{
		// Get digit from operand1
		if (temp1 != NULL)
		{
			digit1 = temp1->data;
		}

		// Get digit from operand2 (or 0 if finished)
		if (temp2 != NULL)
		{
			digit2 = temp2->data;
		}
		else
		{
			digit2 = 0;
		}

		// Apply borrow from previous step (if any)
		if (borrow == 1)
		{
			digit1 = digit1 - 1;
			borrow = 0;
		}

		// If digit1 smaller, borrow 10 from next higher digit
		if (digit1 < digit2)
		{
			digit1 = digit1 + 10;
			borrow = 1;
		}

		// Subtract digits
		sub = digit1 - digit2;

		// Insert result digit at the front of result list
		insert_at_first(headR, tailR, sub);

		// Move to higher digits
		if (temp1 != NULL)
		{
			temp1 = temp1->prev;
		}

		if (temp2 != NULL)
		{
			temp2 = temp2->prev;
		}
	}

	// Remove any unnecessary leading zeros
	// e.g. result 00203 → 203, or 0000 → 0
	delete_zeroes_present_at_first(headR);

	return SUCCESS;
}
