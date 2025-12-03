#include <stdio.h>

int calculateRepayment(int loan, int interestRate, int years, int yearlyPayment, int extraPayment) {
    if(loan <= 0 || years == 0){
        return 0;
    }

    int interest = loan * interestRate / 100;
    loan =loan+interest;

    int totalPayment = yearlyPayment + extraPayment;
    
	if(totalPayment>loan){
	totalPayment = loan;
	}
	
    loan -= totalPayment;

    printf("Year %d: Remaining loan = %d\n", years, loan);

    return totalPayment + calculateRepayment(loan, interestRate, years - 1, yearlyPayment, extraPayment);
}

int main(){
    int loan = 100000;
    int interestRate = 5;
    int years = 3;
    int yearlyPayment = 30000;
    int extraPayment = 5000;

    int totalRepayment = calculateRepayment(loan, interestRate, years, yearlyPayment, extraPayment);

    printf("Total repayment over %d years = %d\n", years, totalRepayment);
    return 0;
}

// Recursion is suitable here because each function call naturally represents one year,
// tracking the remaining loan state and applying payments incrementally without global variables.
// It also makes it easy to extend for extra payments, variable interest, or changing yearly payments.
