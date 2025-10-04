/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitrary Precision Calculator
*/

#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1,
				   Dlist **head2, Dlist **tail2,
				   Dlist **headR, Dlist **tailR)
{
	/* Multiply two big numbers stored in doubly linked lists */

	Dlist *temp1 = *tail1; // pointer to traverse operand1 (from least significant digit)
	Dlist *temp2 = *tail2; // pointer to traverse operand2 (from least significant digit)

	// Temporary lists for intermediate results
	Dlist *headR1 = NULL, *tailR1 = NULL; // stores one partial product (like 234 × 6)
	Dlist *headR2 = NULL, *tailR2 = NULL; // accumulates running sum of partial products

	// Initialize result list2 (R2) with 0 so addition has a starting base
	insert_at_first(&headR2, &tailR2, 0);

	int count = 0, i;

	// Outer loop: multiply operand1 by each digit of operand2 (like schoolbook multiplication)
	while (temp2)
	{
		// Always reset temp1 to the last digit of operand1
		if (*tail1 != NULL)
		{
			temp1 = *tail1;
		}

		// Add shifting zeroes (place value handling)
		// e.g., when multiplying by tens, hundreds, etc.
		for (i = 0; i < count; i++)
		{
			insert_at_first(&headR1, &tailR1, 0);
		}

		int digit = temp2->data; // current digit of operand2
		int carry = 0;

		// Inner loop: multiply this digit with all digits of operand1
		while (temp1)
		{
			// Multiply and add carry
			int res = (temp1->data * digit) + carry;

			// Update carry and remainder
			carry = res / 10;
			res = res % 10;

			// Insert the remainder into partial product (R1)
			insert_at_first(&headR1, &tailR1, res);

			// Move to next higher digit of operand1
			temp1 = temp1->prev;
		}

		// If anything left in carry, push it to the front
		if (carry > 0)
		{
			insert_at_first(&headR1, &tailR1, carry);
		}

		// Add current partial product (R1) to accumulated result (R2)
		addition(&headR1, &tailR1, &headR2, &tailR2, headR, tailR);

		// Clean up R1 and R2 since result is already moved into *headR/*tailR
		delete_list(&headR1, &tailR1);
		delete_list(&headR2, &tailR2);

		// Update R2 = current result
		headR2 = *headR;
		tailR2 = *tailR;

		// Reset result list to NULL for next iteration
		*headR = NULL;
		*tailR = NULL;

		// Move to next digit of operand2
		temp2 = temp2->prev;

		// Increment count so that next partial product is shifted one more zero
		count++;
	}

	// Final result is in R2 → assign it back to *headR, *tailR
	*headR = headR2;
	*tailR = tailR2;

	// Remove any leading zeros (e.g., 000123 → 123)
	delete_zeroes_present_at_first(headR);

	return SUCCESS;
}
