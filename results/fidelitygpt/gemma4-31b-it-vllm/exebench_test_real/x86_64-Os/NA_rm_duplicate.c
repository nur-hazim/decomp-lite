void remove_duplicates(long *array, long size)
{
  long i;
  long j;
  long last_index;

  last_index = size - 1;
  i = 1;
  while (i <= last_index) {
    for (j = 0; j < i; j++) {
      if (array[i] == array[j]) {
        array[i] = array[last_index]; //fixed
        last_index--;
        goto continue_outer; //fixed
      }
    }
    i++;
    continue_outer:; //fixed
  }
} //fixed
