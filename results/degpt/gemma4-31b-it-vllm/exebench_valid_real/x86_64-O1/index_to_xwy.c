void calculate_div_mod(int dividend, int divisor, int *remainder, int *quotient)
{
  // Calculate the remainder of param_1 divided by param_2 and store it in param_3
  *remainder = dividend % divisor;
  
  // Calculate the quotient of param_1 divided by param_2 and store it in param_4
  *quotient = dividend / divisor;
}
