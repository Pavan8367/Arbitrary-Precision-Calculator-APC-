/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitary Precision Calculator
*/
#include "apc.h"
int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
	/* Definition goes here */
	int div = 0;

	if ((*head2)->next == NULL)
	{
		if ((*head2)->data == 1) // Anything Divided by 1 then give the number itself as Quotient
		{
			// Update the Resultant list head and tail
			*headR = *head1;
			*tailR = *tail1;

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

		// Increment div
		div++;

		// Delete the List 1
		delete_list(head1, tail1);

		// Update List 1 with Resultant List
		*head1 = *headR;
		*tail1 = *tailR;

		// Update The Resultant List
		*headR = NULL;
		*tailR = NULL;
	}

	insert_at_first(headR, tailR, div);

	return SUCCESS;
}