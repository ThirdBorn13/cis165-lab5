AI Reflection – Lab 5

Tools Used

I used ChatGPT to assist with reviewing the code, checking that it followed the assignment's styling requirements and suggesting additional values for testing. I also used it to clarify how the pow function works and how interest rates are converted into decimal form.

One Decision

One decision was to keep the full precision of the monthly payment when calculating the total amount paid back. Instead of rounding the monthly payment before completing the remaining calculations, setprecision(2) was used when displaying the results. This prevents unnecessary rounding errors.

Verification

The expected amount in savings for the assigned compound interest test was $1,043.34, with $43.34 in interest earned. The expected monthly loan payment was $332.14, with a total repayment of $11,957.15. The AI-assisted tests matched these calculations. Additional positive values were also tested to check that both formulas worked with different inputs.

Learning

Through this assignment, I developed a better understanding of how mathematical formulas can be represented in C++, particularly when using exponentiation and percentage conversions. I also gained a better understanding of the difference between rounding a calculation and formatting its output. I would still like to practise using mathematical functions and formatting output independently.
