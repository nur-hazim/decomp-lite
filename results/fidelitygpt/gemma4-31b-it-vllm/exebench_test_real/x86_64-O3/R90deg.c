void swap_and_negate(int *a, int *b)
{
  int temp;
  
  temp = *a;
  *a = -*b;
  *b = temp;
} //fixed
