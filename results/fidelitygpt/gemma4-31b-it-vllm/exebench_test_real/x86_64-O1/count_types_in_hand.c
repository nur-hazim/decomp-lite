void count_unique_elements(long array_ptr, int *unique_count)
{
  ulong i;
  ulong j;

  *unique_count = 0;
  for (i = 0; i < 5; i++) {
    if (i == 0) {
      *unique_count = *unique_count + 1;
    } else {
      for (j = 0; j < i; j++) {
        if (*(int *)(array_ptr + 4 + i * 8) == *(int *)(array_ptr + 4 + j * 8)) {
          break;
        }
      }
      if (j == i) {
        *unique_count = *unique_count + 1;
      }
    }
  }
} //fixed
