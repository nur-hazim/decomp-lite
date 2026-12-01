/**
 * Performs integer division and calculates the remainder.
 * 
 * @param param_1 Dividend
 * @param param_2 Divisor
 * @param param_3 Pointer to store the quotient
 * @param param_4 Pointer to store the remainder
 */
void divide_and_remainder(int dividend, int divisor, int *quotient, int *remainder)
{
  // Calculate the quotient
  *quotient = dividend / divisor;
  
  // Calculate the remainder (modulo)
  *remainder = dividend % divisor;
  
  return;
}
