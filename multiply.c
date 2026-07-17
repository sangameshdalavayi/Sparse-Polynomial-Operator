#include "main.h"
#include <stdio.h>
#include <stdlib.h>

status multiply_polynomials(Node *head1, Node *head2, Node **headR)
{
    delete(headR);           // freeing the resultant expression so that user can perform the other operations with same values

    if(head1==NULL && head2==NULL)   // checking whether both the expressions are empty
    {
        printf("Both polynomials are empty\n");
        return failure;
    }

    else if(head1==NULL)          // checking whether expression 1 is empty or not
    {
        printf("Polynomial 1 : empty\n");
    }

    else if(head2==NULL)         // checking whether expression 2 is empty or not
    {
        printf("Polynomial 2 : empty\n");
    }

    Node *temp1=head2;
    while(head1)
    {
        head2=temp1;
        while(head2)
        {
            // performing multiplication with each term of exp1 with all terms of exp2 and inserting them to resultant expression
            insert_polynomial(headR, head1->coeff*head2->coeff, head1->exp+head2->exp); 

            head2=head2->link;
        }

        head1=head1->link;
    }

   Node *temp = *headR;

   while (temp)
   {
       Node *prev=temp;
       Node *curr=temp->link;

       while(curr)
       {
          if(temp->exp==curr->exp)
          {
             temp->coeff=temp->coeff+curr->coeff;  // adding the terms with similar exponents and freeing the term after performing addition operation
             prev->link=curr->link;
             free(curr);
             curr=prev->link;
          }

          else
          {
             prev=curr;
             curr=curr->link;
          }
       }

       temp=temp->link;
   }

   printf("Result : ");
   display(*headR);              // calling of display function to display the resultant expression

    return success;
}