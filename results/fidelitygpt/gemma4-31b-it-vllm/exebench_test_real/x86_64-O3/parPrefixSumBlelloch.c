int get_element(int *array, int size, int index)

{
  int i;
  int step;
  int temp;

  if (size < 2) {
    if (index == 0) {
      array[size] = 0; //fixed
    }
  }
  else {
    step = 1;
    i = 0;
    do {
      int current_step = step;
      step = step * 2;
      if (index % step == 0) {
        array[index + step] = array[index + step] + array[step + index]; //fixed
      }
      i = i + 1;
    } while (step < size);

    if (index == 0) {
      array[size] = 0; //fixed
    }

    step = 1 << (i & 0x1f);
    if (0 < step) {
      do {
        if (index % (step * 2) == 0) {
          temp = array[step * 2 + index]; //fixed
          array[step * 2 + index] = array[step + index] + array[step * 2 + index]; //fixed
          array[step + index] = temp; //fixed
        }
        step = step >> 1;
      } while (step != 0);
    }
  }
  return array[index]; //fixed
}
