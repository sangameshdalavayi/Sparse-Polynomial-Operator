#ifndef MAIN_H      // to prevent the multiple inclusion of header
#define MAIN_H

// enum for getting the status of the functions 
typedef enum f_status
{
    success,
    failure
}status;

// node for terms in a polynomial expression
typedef struct node
{
    int coeff;
    int exp;
    struct node *link;
}Node;

// function declaration for creating the first polynomial expression
status create_polynomial1(Node **head);

// function declaration for creating the second polynomial expression
status create_polynomial2(Node **head);

// declaration for displaying both polynomial expressions
status display_polynomial(Node *head1, Node *head2);

// declaration for the function performs the addition between the expressions and stores the result in resultant expression
status add_polynomials(Node *head1, Node *head2, Node **headR);

// declaration for the function performs the subtraction betweeen the expressions and stores the result in resultant expression
status subtract_polynomials(Node *head1, Node *head2, Node **headR);

// declaration for the function performs the subtraction between the expressions and stores the result in resultant expression
status multiply_polynomials(Node *head1, Node *head2, Node **headR);

// declaration for the function involves the insertion of the individual terms of an expression 
status insert_polynomial(Node **head, int coeff, int exp);

// declaratioin for function display the expression
void display(Node *headR);

// declaration for function which handles the signness of the expression
void print_term(int coeff, int exp, int flag);

// declaration for the function which free the memory allocated for the expressions
status delete_polynomials(Node **head1, Node **head2, Node **headR);

// declaration for the function which involves free function
void delete(Node **head);

#endif