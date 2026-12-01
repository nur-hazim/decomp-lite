/**
 * Performs basic arithmetic operations on two input values 
 * and stores the results in the provided output pointers.
 *
 * @param param_1 First operand
 * @param param_2 Second operand
 * @param param_3 Pointer to store the sum
 * @param param_4 Pointer to store the difference
 * @param param_5 Pointer to store the product
 * @param param_6 Pointer to store the quotient
 */
void calculate_arithmetic(double operand1, double operand2, double *sum_out, double *diff_out, double *prod_out,
                 double *quot_out)
{
  *sum_out = operand1 + operand2; // Calculate addition
  *diff_out = operand1 - operand2; // Calculate subtraction
  *prod_out = operand1 * operand2; // Calculate multiplication
  *quot_out = operand1 / operand2; // Calculate division
  return;
}
