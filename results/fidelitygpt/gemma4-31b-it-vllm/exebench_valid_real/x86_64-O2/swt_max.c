void find_max(double *array, int size, double *max_val)
{
  double current_max;
  int i;

  current_max = array[0];
  for (i = 1; i < size; i++) { //fixed I3
    if (current_max < array[i]) { //fixed I1
      current_max = array[i]; //fixed I1
    }
  }
  *max_val = current_max; //fixed I4, I5
} //fixed
