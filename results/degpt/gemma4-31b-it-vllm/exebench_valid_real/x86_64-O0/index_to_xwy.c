void calculate_div_mod(int dividend, int divisor, int *remainder, int *quotient)
{
  /* Calculate the remainder of param_1 divided by param_2 */
  *remainder = dividend % divisor;
  
  /* Calculate the quotient of param_1 divided by param_2 */
  *quotient = dividend / divisor;
}
