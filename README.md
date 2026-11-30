# cis165-lab5
CIS 165 – Lab 5: Compound Interest and Loan Payments

Program 1: Compound Interest

Program Plan

Ask the user to enter the principal balance, annual interest rate as a percentage, and number of times interest is compounded.

Use double for the principal and interest rate and int for the number of compounding periods.

Divide the annual interest rate by 100 to convert it into decimal form and store it in rate.

Use pow to calculate the amount in savings using the compound interest formula.

Store the final amount in amount.

Subtract the principal from the final amount and store the result in interest_earned.

Display the interest rate, times compounded, principal, interest earned and amount in savings.

Use fixed, setprecision(2) and setw to format the output.

Test the program using the assigned values and a second set of positive values.

Program 2: Monthly Loan Payment

Program Plan

Ask the user to enter the loan amount, annual interest rate as a percentage and number of monthly payments.

Use double for the loan amount and interest rate and int for the number of payments.

Create a named constant called MONTHS_PER_YEAR with a value of 12.

Divide the annual interest rate by 100 and then by 12 to calculate the monthly decimal rate.

Use pow to calculate the exponential part of the loan payment formula and store it in rate_factor.

Calculate the monthly payment and store it in monthly_payment.

Multiply the monthly payment by the number of payments to calculate amount_paid_back.

Subtract the original loan amount from the amount paid back to calculate interest_paid.

Convert the monthly decimal rate back into a percentage for the output.

Display the loan amount, monthly interest rate, number of payments, monthly payment, amount paid back and interest paid.

Format monetary values to two decimal places without rounding the intermediate calculations.

Test the program using the assigned values and a second set of positive values.

Expected Calculations

Compound Interest – Assigned Values

Principal = $1,000

Annual interest rate = 4.25%

Times compounded = 12

Decimal rate = 4.25 / 100 = 0.0425

Amount = 1000 × (1 + 0.0425 / 12)^12

Amount = 1043.337716...

Interest earned = 1043.337716... − 1000

Expected amount in savings: $1,043.34

Expected interest earned: $43.34

Compound Interest – Changed Values

Principal = $2,000

Annual interest rate = 5%

Times compounded = 4

Decimal rate = 5 / 100 = 0.05

Amount = 2000 × (1 + 0.05 / 4)^4

Amount = 2101.890674...

Interest earned = 2101.890674... − 2000

Expected amount in savings: $2,101.89

Expected interest earned: $101.89

Loan Payment – Assigned Values

Loan amount = $10,000

Annual interest rate = 12%

Number of payments = 36

Monthly rate = 12 / 100 / 12 = 0.01

Monthly payment = 10000 × (0.01 × 1.01^36) / (1.01^36 − 1)

Monthly payment = 332.143098...

Amount paid back = 332.143098... × 36

Amount paid back = 11957.151533...

Interest paid = 11957.151533... − 10000

Expected monthly interest rate: 1.00%

Expected monthly payment: $332.14

Expected amount paid back: $11,957.15

Expected interest paid: $1,957.15

Loan Payment – Changed Values

Loan amount = $5,000

Annual interest rate = 6%

Number of payments = 24

Monthly rate = 6 / 100 / 12 = 0.005

Monthly payment = 5000 × (0.005 × 1.005^24) / (1.005^24 − 1)

Monthly payment = 221.603051...

Amount paid back = 221.603051... × 24

Amount paid back = 5318.473230...

Interest paid = 5318.473230... − 5000

Expected monthly interest rate: 0.50%

Expected monthly payment: $221.60

Expected amount paid back: $5,318.47

Expected interest paid: $318.47

Testing Results

Program and test

Inputs

Expected results

Actual results (AI-assisted testing)

Match or correction

Compound interest – assigned

1000, 4.25%, 12

Interest: $43.34; Savings: $1,043.34

Interest: $43.34; Savings: $1,043.34

Match

Compound interest – changed

2000, 5%, 4

Interest: $101.89; Savings: $2,101.89

Interest: $101.89; Savings: $2,101.89

Match

Loan payment – assigned

10000, 12%, 36

Payment: $332.14; Total: $11,957.15; Interest: $1,957.15

Payment: $332.14; Total: $11,957.15; Interest: $1,957.15

Match

Loan payment – changed

5000, 6%, 24

Payment: $221.60; Total: $5,318.47; Interest: $318.47

Payment: $221.60; Total: $5,318.47; Interest: $318.47

Match

Both programs compiled successfully using C++17 during AI-assisted testing. All four tests matched the expected calculations and no compiler warnings were produced.

Independent verification: [Confirm the results after personally compiling and running both programs.]

Code Explanations

1. Why must a percentage be divided by 100 before using it in a formula?

A percentage represents a value out of 100. Dividing it by 100 converts it into decimal form, which is needed for the interest formulas. For example, an interest rate of 4.25% becomes 0.0425. Without this conversion, the program would calculate an interest rate that is much larger than the intended value.

2. How does pow represent exponentiation?

The pow function allows a number to be raised to a particular power. It takes two arguments, the base and the exponent. For example, pow(2, 3) calculates 2 raised to the power of 3, which equals 8. The function is included in the <cmath> library.

3. What does the number of compounding periods change in the savings formula?

The number of compounding periods determines how often interest is added to the principal throughout the year. The annual interest rate is divided by the number of periods, and the result is used in the compound interest formula. Increasing the number of compounding periods generally increases the final amount for a positive interest rate because interest is earned on previously accumulated interest more frequently.

4. How is an annual interest rate converted to a monthly rate?

The annual interest rate is first divided by 100 to convert it from a percentage into a decimal. It is then divided by 12 because there are 12 months in a year. For example, an annual interest rate of 12% becomes a monthly decimal rate of 0.01, which is equivalent to 1%.

5. Why should double be used for these calculations?

The double data type allows the program to store numbers with decimal places. Financial calculations often involve decimal values, particularly when calculating interest rates and monthly payments. Using integers could cause decimal portions to be lost and lead to inaccurate results.

6. Why should calculations use full precision when money is displayed to two decimal places?

Rounding a value before completing the remaining calculations can cause small errors to accumulate. For example, rounding the monthly payment before multiplying it by the number of payments can change the total amount paid back. Using setprecision(2) only when displaying the results allows the program to retain greater accuracy while presenting monetary values to two decimal places.

7. How are the amount paid back and total interest calculated?

The amount paid back is calculated by multiplying the monthly payment by the total number of payments. The total interest is then calculated by subtracting the original loan amount from the amount paid back. This gives the additional amount paid as a result of borrowing the money.

8. Why are calculations stored in variables before being displayed?

Storing calculations in separate variables makes the code easier to read, understand and debug. It also allows the results to be reused in other calculations without having to repeat the same formula. Separating calculations from the output makes it easier to identify where an error may have occurred.

Compilation and Execution Instructions

Both programs must be compiled and run separately because they each contain their own main function.

Compound Interest

Compile using:

g++ -std=c++17 -Wall -Wextra compound_interest.cpp -o compound_interest

Run using:

./compound_interest

Enter the principal balance, annual interest rate as a percentage and number of compounding periods when prompted.

Loan Payment

Compile using:

g++ -std=c++17 -Wall -Wextra loan_payment.cpp -o loan_payment

Run using:

./loan_payment

Enter the loan amount, annual interest rate as a percentage and number of monthly payments when prompted.

Program Assumptions

Both programs assume that the user enters valid positive numerical values and a positive whole number of compounding periods or payments. The loan program assumes a positive interest rate.
