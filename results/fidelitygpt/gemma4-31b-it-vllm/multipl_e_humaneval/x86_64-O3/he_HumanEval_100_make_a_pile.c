void allocate_and_initialize_array(unsigned long size)
{
  unsigned long *array;
  unsigned long i;

  array = malloc(size * 8);
  if (array != NULL && size != 0) {
    i = size;
    if ((size & 1) != 0) {
      array[0] = size;
      i = size + 2;
      if (i == size * 3) {
        return;
      }
    }
    do {
      array[(i - size) / 2] = i;
      array[(i - size) / 2 + 1] = i + 2;
      i = i + 4;
    } while (i != size * 3);
  }
} //fixed
