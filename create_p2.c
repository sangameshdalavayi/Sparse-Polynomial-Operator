#include "main.h"
#include <stdio.h>
#include <stdlib.h>

// definition for the function creates the expression for polynomial2
status create_polynomial2(Node **head)
{
    int n, coeff, exp;
    printf("Enter the number of terms: ");
    scanf("%d", &n);                          // reading the number of terms user wants give for a expression

    if(n<=0)
    {
        printf("Polynomial 2 is empty\n");   // if user gives number of terms as 0 then considering the expression as empty
        return failure;
    }

    for(int i=1;i<=n;i++)            // generating the loop for adding n terms in expression
    {
        printf("Enter the coefficient and exponent of term %d: ", i);
        scanf("%d %d", &coeff, &exp);            // reading the coefficients and exponent values for the terms

        if(coeff==0)                             // skipping the term if its coefficient is 0
           continue;

        insert_polynomial(head, coeff, exp);    // calling insert function to store the term in the expression
    }


    return success;
}
