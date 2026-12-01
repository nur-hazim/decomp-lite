void count_unique_elements(struct element *elements, int *unique_count)
{
  int i;
  int j;
  
  *unique_count = 0;
  for (i = 0; i < 5; i++) {
    j = 0;
    while (j < i && elements[i].value != elements[j].value) {
      j++;
    }
    if (i == j) {
      *unique_count = *unique_count + 1;
    }
  }
} //fixed
