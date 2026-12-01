void count_unique_elements(long array_ptr, int *unique_count)
{
  long i;
  long j;
  int current_val;
  int compare_val;

  *unique_count = 0;
  for (i = 0; i < 5; i++) {
    for (j = 0; j < i; j++) {
      current_val = ((int *)array_ptr)[i];
      compare_val = ((int *)array_ptr)[j];
      if (current_val == compare_val) {
        break;
      }
    }
    if (j == i) {
      *unique_count = *unique_count + 1;
    }
  }
} //fixed
