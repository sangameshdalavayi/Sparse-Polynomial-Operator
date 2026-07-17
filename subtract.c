#include "main.h"
#include <stdio.h>

status subtract_polynomials(Node *head1, Node *head2, Node **headR)
{
    delete(headR);       // freeing the resultant expression so that user can perform the other operations with same values

    if(head1==NULL && head2==NULL) // checking whether both expressions are empty or not
    {
        printf("Both polynomials are empty\n");
        return failure;
    }

    else if(head1==NULL)      // checking whether expression 1 is empty or not
    {
        printf("Polynomial 1 : empty\n");
    }

    else if(head2==NULL)    // checking whether expression 2 is empty or not
    {
        printf("Polynomial 2 : empty\n");
    }

    Node *p1=head1;
    Node *temp=head2;
    while(head1)
    {
        temp=head2;
        int found=0;
        while(temp)
        {
            if(head1->exp==temp->exp)
            {
                insert_polynomial(headR, head1->coeff-temp->coeff, head1->exp);   // storing the matched terms by performing subtraction
                found=1;
                break;
            }

            temp=temp->link;
        }

        if(found==0)
           insert_polynomial(headR, head1->coeff, head1->exp);      // inserting non matched terms of expression 1
        head1=head1->link;
    }

    temp=head2;
    while(temp)
    {
        Node *temp1=p1;
        int found=0;
        while(temp1)
        {
            if(temp1->exp==temp->exp)
            {
                found=1;
                break;
            }

            temp1=temp1->link;
        }

        if(found==0)
           insert_polynomial(headR, -temp->coeff, temp->exp);  // inserting remaining terms of expression 2

        temp=temp->link;
    }

    printf("Result : ");
    display(*headR);       // function call displaying the result of both the expressions

    return success;
}

