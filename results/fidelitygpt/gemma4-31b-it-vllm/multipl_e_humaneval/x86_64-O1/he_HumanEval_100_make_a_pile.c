void allocate_and_initialize_array(long size)
{
  long *array;
  long i;
  
  array = malloc(size * sizeof(long));
  if (array != NULL && size != 0) {
    for (i = 0; i < size * 3; i += 2) {
      array[i] = i;
    }
  }
} //fixed
