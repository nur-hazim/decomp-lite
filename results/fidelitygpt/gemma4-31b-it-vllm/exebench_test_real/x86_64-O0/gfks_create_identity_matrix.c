void clear_and_init_array(int *array)
{
  int i;

  for (i = 0; i < 16; i++) {
    array[i] = 0; //fixed
  }
  for (i = 0; i < 16; i += 5) {
    array[i] = DAT_00102000; //fixed
  }
} //fixed
