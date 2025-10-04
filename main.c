/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitary Precision Calculator
*/

#include "apc.h"

int main(int argc, char *argv[])
{
	// Validate command-line arguments (operands and operator)
	if (read_and_validate_args(argc, argv) == FAILURE)
	{
		return FAILURE; // Exit if invalid arguments
	}

	/* Doubly Linked List pointers for operands and result */
	Dlist *head1 = NULL, *tail1 = NULL; // Operand 1
	Dlist *head2 = NULL, *tail2 = NULL; // Operand 2
	Dlist *headR = NULL, *tailR = NULL; // Result

	int opr1_sign = 1, opr2_sign = 1; // Stores sign (+/-) of operands

	// Extract the operator symbol from argv[2]
	char operator = argv[2][0];

	// Convert operand strings into digit-wise linked lists
	digit_to_list(&head1, &tail1, &head2, &tail2, argv, &opr1_sign, &opr2_sign);

	// Select operation based on operator
	switch (operator)
	{
	case '+': // Addition
	{
		printf("=>You Have Selected [Addition (+)] operator\n");
		if (opr1_sign == opr2_sign) // Same sign → perform addition
		{
			addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);

			// If both were negative, mark result negative
			if (opr1_sign == -1)
			{
				headR->data = -(headR->data);
			}
		}
		else // Different signs → perform subtraction
		{
			int res = compare_list(head1, head2);

			if (res == 0) // Numbers are equal → result = 0
			{
				insert_at_first(&headR, &tailR, 0);
			}
			else if (res > 0) // Operand1 > Operand2
			{
				subtraction(&head1, &tail1, &head2, &tail2, &headR, &tailR);

				if (opr1_sign == -1) // If first operand was negative
				{
					headR->data = -(headR->data);
				}
			}
			else // Operand2 > Operand1
			{
				subtraction(&head2, &tail2, &head1, &tail1, &headR, &tailR);

				if (opr2_sign == -1) // If second operand was negative
				{
					headR->data = -(headR->data);
				}
			}
		}
		printf("%s + %s = ", argv[1], argv[3]);
		print_list(headR); // Display result

		break;
	}
	case '-': // Subtraction
	{
		printf("=>You Have Selected [Subraction (-)] operator\n");
		// Trick: convert subtraction into addition by flipping sign of operand2
		opr2_sign = -(opr2_sign);

		if (opr1_sign == opr2_sign) // Same sign after flipping → addition
		{
			addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);

			if (opr1_sign == -1) // If both were negative
			{
				headR->data = -(headR->data);
			}
		}
		else // Different signs → subtraction
		{
			int res = compare_list(head1, head2);

			if (res == 0) // Numbers are equal → result = 0
			{
				insert_at_first(&headR, &tailR, 0);
			}
			else if (res > 0) // Operand1 > Operand2
			{
				subtraction(&head1, &tail1, &head2, &tail2, &headR, &tailR);

				if (opr1_sign == -1) // Operand1 negative
				{
					headR->data = -(headR->data);
				}
			}
			else // Operand2 > Operand1
			{
				subtraction(&head2, &tail2, &head1, &tail1, &headR, &tailR);

				if (opr2_sign == -1) // Operand2 negative
				{
					headR->data = -(headR->data);
				}
			}
		}
		printf("%s - %s = ", argv[1], argv[3]);
		print_list(headR);

		break;
	}
	case 'x': // Multiplication
	{
		printf("=>You Have Selected [Multiplication (x)] operator\n");
		multiplication(&head1, &tail1, &head2, &tail2, &headR, &tailR);

		// If operands have opposite signs → result negative
		if (opr1_sign * opr2_sign == -1)
		{
			headR->data = -(headR->data);
		}
		printf("%s x %s = ", argv[1], argv[3]);
		print_list(headR);

		break;
	}
	case '/': // Division
	{
		printf("=>You Have Selected [Division (/)] operator\n");
		if (division(&head1, &tail1, &head2, &tail2, &headR, &tailR) != FAILURE)
		{
			// If operands have opposite signs → result negative
			if (opr1_sign * opr2_sign == -1)
			{
				headR->data = -(headR->data);
			}
			printf("%s / %s = ", argv[1], argv[3]);
			print_list(headR);
			return 0;
		}
		break;
	}
	case '%': // Modulo
	{
		printf("\n=>You Have Selected [Modulation (%%)] operator\n\n");
		if (modulo(&head1, &tail1, &head2, &tail2, &headR, &tailR) != FAILURE)
		{
			// If operands have opposite signs → result negative
			if (opr1_sign * opr2_sign == -1)
			{
				headR->data = -(headR->data);
			}
			printf("%s %% %s = ", argv[1], argv[3]); // %% prints a literal '%'
			print_list(headR);
		}
		break;
	}
	default: // Invalid operator
	{
		printf("Invalid Operator, Try Again...");
	}
		return 0;
	}
}
