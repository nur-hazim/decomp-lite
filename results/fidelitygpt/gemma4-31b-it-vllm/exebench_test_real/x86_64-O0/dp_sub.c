void calculate_lis_lengths(int *values, int *lengths, int size)
{
  int i;
  int j;
  
  for (i = 1; i < size; i++) { //fixed
    for (j = i - 1; j >= 0; j--) { //fixed
      if ((values[j] < values[i]) && //fixed
         (lengths[i] <= lengths[j])) { //fixed
        lengths[i] = lengths[j] + 1; //fixed
      }
    }
  }
} //fixed
