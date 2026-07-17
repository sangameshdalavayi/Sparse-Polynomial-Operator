/*  Project Title : Sparse Polynomial Operator
    Description   : Sparse Polynomial Operator is a Data Structures project implemented in C using singly linked lists to efficiently 
                    represent and manipulate sparse polynomials. Unlike array-based representations that store every coefficient 
                    (including zeros), this implementation stores only the non-zero terms, reducing memory usage and improving efficiency
                    for sparse data.
                    The project supports creating polynomials with terms stored in descending order of exponents and performs arithmetic 
                    operations such as addition, subtraction, and multiplication while automatically combining like terms and eliminating 
                    zero-coefficient terms. Dynamic memory allocation is used to create and manage polynomial nodes, and the project includes 
                    formatted polynomial display along with deletion of allocated memory to prevent memory leaks.     */



#include "main.h"
#include <stdio.h>
#include <stdio_ext.h>

int main()
{
    Node *head1=NULL;        // initialization of the linked list for storing the expression of polynomial 1
    Node *head2=NULL;        // initialization of the linked list for storing the expression of polynomial 2
    Node *headR=NULL;        // initialization of the linked list for storing the result of both expressions
    int flag1=0;           
    int flag2=0;

    printf("\n--------------->SPARSE POLYNOMIAL OPERATOR<----------------\n\n");
    int choice;

    while(1)
    {
        // providing menu
        printf("\n\n-----------MENU-----------\n\n");
        printf("1. Create Polynomial 1\n2. Create Polynomial 2\n3. Display Polynomials\n4. Add Polynomials\n5. Subtract Polynomials\n6. Multiply Polynomials\n7. Delete Polynomials\n8. Exit\n\n");

        printf("Enter the choice: ");
        int ret=scanf("%d", &choice);   // reading choice from user

        if(ret!=1)
        {
            __fpurge(stdin);           // cleaning the input buffer if user gives any non integer input
        }

        switch(choice)
        {
            case 1: if(flag1==0)       
                    {
                        if(create_polynomial1(&head1)==success)  // function call for creating expression for polynomial 1
                        {
                           flag1=1;    // resetting the flag that prevents modification of polynomail 1
                           printf("\nExpression created for polynomial 1 successfully\n");
                        }

                        else
                        {
                           printf("\nPolynomial 1 creation unsuccessfull\n");
                        } 
                    }

                    else
                    {
                        // Error message if user tries to insert the polynomial if it already exists
                        printf("Already polynomial 1 is already created if you want destroy then choose choice 7 then you can give new values\n");
                    }
                    break;

            case 2: if(flag2==0)
                    {
                        if(create_polynomial2(&head2)==success)
                        {
                           flag2=1;   //  resetting the flag that prevents modification of polynomail 2
                           printf("\nExpression created for polynomial 2 successfully\n");
                        }

                        else
                        {
                           printf("\nPolynomial 2 creation unsuccessfull\n");
                        } 
                    }

                    else
                    {
                        // Error message if user tries to insert the polynomial if it already exists
                        printf("Already polynomial 2 is already created if you want destroy and modify them choose choice 7 then you can give new values\n");
                    }
                    break;

            case 3: if(display_polynomial(head1, head2)==success)  // function call for the displaying the polynomials
                    {
                        printf("\nPolynomials displayed successfully\n");
                    }

                    else
                    {
                        printf("\n Display operation unsuccessfull\n");
                    }
                    break;

            case 4: if(add_polynomials(head1, head2, &headR)==success)   // function call for performing addition operation between the polynomials
                    {
                        printf("\nPolynomial addition operation successfull\n");
                    }

                    else
                    {
                        printf("\nPolynomial addition operation unsuccessfull\n");
                    }
                    break;

            case 5: if(subtract_polynomials(head1, head2, &headR)==success)  // function call for performing subtraction operation between the polynomials
                    {
                        printf("\nPolynomial subtraction operation successfull\n");
                    }
                    
                    else
                    {
                        printf("\nPolynomial subtraction operation unsuccessfull\n");
                    }
                    break;

            case 6: if(multiply_polynomials(head1, head2, &headR)==success)  // function call for performing multiplication operation between the polynomials
                    {
                        printf("\nPolynomial multiplication operation successfull\n");
                    }

                    else
                    {
                        printf("\nPolynomial mulitplication operation unsuccessfull\n");
                    }
                    break;

            case 7: if(delete_polynomials(&head1, &head2, &headR)==success)   // funtion call for freeing the memory allocated for the polynomials
                    {
                        flag1=0;          // resetting the flags to allow the user to give new values
                        flag2=0;
                        printf("Polynomials deleted successfully\n");
                    }
                    break;

            case 8: printf("Exit.........\n");   // coming out of program
                    return success;

            default : printf("\nInvalid Choice!!, choice should be a digit between 1 to 8.\n\n"); // Error message if user selects any invalid option
        }
    }
}