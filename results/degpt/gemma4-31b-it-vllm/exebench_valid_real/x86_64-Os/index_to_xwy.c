/**
 * Calculates the remainder and quotient of two integers.
 * 
 * @param param_1 Dividend
 * @param param_2 Divisor
 * @param param_3 Pointer to store the remainder (modulo)
 * @param param_4 Pointer to store the quotient
 */
void calculate_div_mod(int dividend, int divisor, int *remainder, int *quotient)
{
  *remainder = dividend % divisor; // Calculate remainder
  *quotient = dividend / divisor; // Calculate quotient
}
