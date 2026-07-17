#include "main.h"
#include <stdio.h>
#include <stdlib.h>

status display_polynomial(Node *head1, Node *head2)
{
    if(head1==NULL)
    {
        printf("Polynomial 1 : Empty\n");
    }

    else
    {
       printf("Polynomial 1: ");
       display(head1);
       printf("\n");
    }

    if(head2==NULL)
    {
        printf("Polynomial 2 : Empty\n");
    }

    else
    {
       printf("Polynomial 2: ");
       display(head2);
       printf("\n");
    }

    return success;
}

