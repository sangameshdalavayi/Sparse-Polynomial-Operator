#include "main.h"
#include <stdio.h>
#include <stdlib.h>

status delete_polynomials(Node **head1, Node **head2, Node **headR)
{
    if(*head1==NULL && *head2==NULL && *headR==NULL)     //  checking whether all the expressions are empty or not
    {
        printf("All polynomials are empty\n");
        return failure;
    }

    delete(head1);    // function call for freeing the expression 1
    delete(head2);    // function call for freeing the expression 2
    delete(headR);    // function call for freeing the resultant expression

    return success;
}

