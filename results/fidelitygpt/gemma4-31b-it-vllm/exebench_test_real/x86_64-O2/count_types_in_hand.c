void count_unique_elements(long array_base, int *unique_count)
{
  int i;
  int j;

  *unique_count = 0;
  for (i = 0; i < 5; i++) {
    int is_unique = 1;
    for (j = 0; j < i; j++) {
      if (*(int *)(array_base + 4 + i * 8) == *(int *)(array_base + 4 + j * 8)) {
        is_unique = 0;
        break;
      }
    }
    if (is_unique) {
      *unique_count = *unique_count + 1;
    }
  }
} //fixed
