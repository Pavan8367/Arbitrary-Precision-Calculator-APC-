
#ifndef APC_H
#define APC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
} Dlist;

/* Include the prototypes here */

/* Read and Validate Arguments */
int read_and_validate_args(int argc, char *argv[]);

/* Store the operands into the List1 and List2 respectively */
int digit_to_list(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, char *argv[], int *sign1, int *sign2);

/* Addition */
int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR);

/* subtraction */
int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR);

/* Multiplication */
int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR);

/* Division */
int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR);

/*modulus*/
int modulo(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR);

/* Print List */
void print_list(Dlist *head);

/* Pillar Functions */
int insert_at_first(Dlist **head, Dlist **tail, int data);
int compare_list(Dlist *head1, Dlist *head2);
void delete_zeroes_present_at_first(Dlist **headR);
int delete_list(Dlist **head, Dlist **tail);

#endif