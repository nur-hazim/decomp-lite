void swap(int *a, int *b)
{
  int temp;
  
  temp = *a;
  if (*b < temp) {
    *a = *b;
    *b = temp;
  }
} //fixed
