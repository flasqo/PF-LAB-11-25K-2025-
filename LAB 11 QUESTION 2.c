#include <stdio.h>

struct Loan {
    char name[50];
    double loan_amount;
    double interest_rate;
    double monthly_installment;
};


double remaining_loan_amount(int month, struct Loan* loan, double current_loan_amount) {
    if(current_loan_amount <= 0) {
        return 0;
    }
    if(month == 0) {
        return current_loan_amount; 
    }
    double interest_amount = current_loan_amount * loan->interest_rate;
    double new_loan_amount = current_loan_amount - loan->monthly_installment + interest_amount;
    return remaining_loan_amount(month - 1, loan, new_loan_amount);
}

int main() {
    struct Loan loan;
    
    printf("Enter customer name: ");
    scanf(" %[^\n]", loan.name); 
    printf("Enter loan amount: ");
    scanf("%lf", &loan.loan_amount);
    printf("Enter monthly interest rate (e.g., 0.02 for 2%%): ");
    scanf("%lf", &loan.interest_rate);
    printf("Enter monthly installment: ");
    scanf("%lf", &loan.monthly_installment);

    int total_months;
    printf("Enter number of months to simulate loan repayment: ");
    scanf("%d", &total_months);

    double remaining_loan = remaining_loan_amount(total_months, &loan, loan.loan_amount);
    printf("Remaining loan after %d months: %.4lf\n", total_months, remaining_loan);

    return 0;
}
