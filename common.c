#include "main.h"
#include <stdio.h>
#include <stdlib.h>

// definition for inserting the terms into the linked list of respected polynomials
status insert_polynomial(Node **head, int coeff, int exp)
{
    Node *new=malloc(sizeof(Node));
    
    if(new==NULL)
      return failure;

    new->coeff=coeff;
    new->exp=exp;
    new->link=NULL;

    if(*head==NULL)
    {
       *head=new;
       return success;
    }

    Node *prev=NULL;
    Node *temp=*head;

    while(temp!=NULL && temp->exp > exp)
    {
        prev=temp;
        temp=temp->link;
    }

    if(temp!=NULL && temp->exp == exp)
    {
        temp->coeff=temp->coeff+coeff;
        free(new);
        return success;
    }

    if(prev==NULL)
    {
        new->link=*head;
        *head=new;
    }

    else
    {
        new->link=temp;
        prev->link=new;
    }

    return success;
    
}

// function definition for display the expressions
void display(Node *head)
{
   int flag=1;   // flag 1 means non of the term is printed

   while(head)
   {
      if(head->coeff!=0)
      {
        // function call for function that handles the signs
         print_term(head->coeff, head->exp, flag);    // calling print term to print the individual term and also passing the flag status to handle sign
         flag=0;        // flag will be reset as 0 if any one non zero term is printed
      }

      head=head->link;
   }

   if(flag)            // if every coefficient is 0 then printing the whole expression as 0
      printf("0");
}

void print_term(int coeff, int exp, int flag)
{
   if(!flag)             // if flag is 0 printing the sign based on signness of next term
   {
      if(coeff>0)         
        printf(" + ");

      else
        printf(" - ");
   }

   else
   {
      if(coeff<0)             // if flag is 1 and the first term itself is a negative printing - sign
        printf("-");
   }

   coeff=abs(coeff);         // getting the absolute value of coeff because signs already handled

  if(exp==0)
  {
    printf("%d", coeff);    // if exponent is zero then x^0=1 so printing only the coefficient
  }

  else if(exp==1)
  {
     if(coeff==1)         // if exponent is 1 and coefficient is 1 then printing the term simply as x
       printf("x");

     else
       printf("%dx", coeff);   // if exponent is 1 and coeff is not equal to 1 then printing the term with coefficient along with x
  }

  else
  {
     if(coeff==1)             // if exponent is not equal to 1 and coeff is equal to one then ignoring the coefficient
       printf("x^%d", exp);

     else
       printf("%dx^%d", coeff, exp);   // if exponent is not equal to 1 and coeff also not equal to one then printing normally all values
  }
}

// function definition for freeing the memory allocated for expressions
void delete(Node **head)
{
    Node *temp1=*head;

    while(temp1)
    {
       Node *temp2=temp1->link;
       free(temp1);
       temp1=temp2;
    }

    *head=NULL;
}


