/*
  Documentation
  Name        : G V Pavan Kumar
  Date        : 04-09-2025
  Description : Arbitary Precision Calculator
*/
#include "apc.h"

int validate_operand(char *str)
{
    int i = 0;

    // If the first character is '+' or '-', skip it
    if (str[i] == '+' || str[i] == '-')
    {
        i++; // Move to the next character
    }

    // After skipping sign, string should not be empty
    if (str[i] == '\0')
    {
        return FAILURE; // No digits present → invalid
    }

    // Loop through remaining characters
    while (str[i])
    {
        // If character is not a digit → invalid
        if (!(str[i] >= '0' && str[i] <= '9'))
        {
            return FAILURE;
        }
        i++;
    }

    return SUCCESS; // String is valid number
}

int read_and_validate_args(int argc, char *argv[])
{
    // Expecting exactly 4 arguments: ./a.out <operand1> <operator> <operand2>
    if (argc == 4)
    {
        // Validate first operand
        // Operator should be exactly 1 character long (+, -, *, /, etc.)
        if (strlen(argv[2]) != 1)
        {
            printf("Invalid Operator provided.\n");
            return FAILURE;
        }

        // Validate second operand
        if (validate_operand(argv[3]) == FAILURE)
        {
            printf("Invalid Operand 2 provided.\n");
            return FAILURE;
        }
    }
    else
    {
        // If less or more than 4 arguments → invalid
        printf("==>Insufficient arguements passed in CLA\n");
        printf("-------------------------------------------------\n");
        printf("                  USAGE: \n");
        printf("-------------------------------------------------\n");
        printf("   ./a.out <Number1>  <operator>  <Number2>\n");
        printf("-------------------------------------------------\n");
        return FAILURE;
    }

    return SUCCESS; // All checks passed
}
