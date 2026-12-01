/**
 * Performs basic arithmetic operations on two input values 
 * and stores the results in the provided pointer addresses.
 */
void calculate_arithmetic(double value1, double value2, double *sum_result, double *diff_result, double *prod_result,
                 double *quot_result)
{
  *sum_result = value1 + value2; // Calculate sum
  *diff_result = value1 - value2; // Calculate difference
  *prod_result = value1 * value2; // Calculate product
  *quot_result = value1 / value2; // Calculate quotient
  return;
}
