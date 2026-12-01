void get_div_mod(int dividend, int divisor, int *remainder, int *quotient)
{
  *remainder = dividend % divisor;
  *quotient = dividend / divisor;
} //fixed
