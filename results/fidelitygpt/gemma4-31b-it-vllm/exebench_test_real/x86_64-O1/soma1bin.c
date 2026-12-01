void flip_bits(int *data, int length)
{
  int i;

  for (i = 0; i < length; i++) {
    if (data[i] == 0) {
      data[i] = 1;
    }
    else if (data[i] == 1) {
      data[i] = 0;
    }
  }
} //fixed
