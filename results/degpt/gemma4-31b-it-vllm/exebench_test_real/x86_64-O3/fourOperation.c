/**
 * Performs basic arithmetic operations on two double-precision numbers.
 * 
 * @param param_1 First operand
 * @param param_2 Second operand
 * @param param_3 Pointer to store the sum
 * @param param_4 Pointer to store the difference
 * @param param_5 Pointer to store the product
 * @param param_6 Pointer to store the quotient
 */
void calculate_arithmetic(double operand1, double operand2, double *sum, double *difference, double *product,
                 double *quotient)
{
  *sum = operand1 + operand2; // Calculate addition
  *difference = operand1 - operand2; // Calculate subtraction
  *product = operand1 * operand2; // Calculate multiplication
  *quotient = operand1 / operand2; // Calculate division
  return;
}
