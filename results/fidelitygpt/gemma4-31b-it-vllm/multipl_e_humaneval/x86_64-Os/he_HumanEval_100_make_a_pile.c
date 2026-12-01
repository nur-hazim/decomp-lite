void fill_array(long size)
{
  long *array;
  long i;

  array = malloc(size * sizeof(long));
  if (array != NULL) {
    for (i = 0; i < size; i++) {
      array[i] = i * 2 + size; //fixed
    }
  }
} //fixed
