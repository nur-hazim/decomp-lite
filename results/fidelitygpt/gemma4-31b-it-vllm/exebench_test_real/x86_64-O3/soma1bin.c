void toggle_bits(int *data, int length)
{
  int *end = data + length;

  if (length > 0) {
    while (data != end) {
      if (*data == 0) {
        *data = 1;
        while (data != end) {
          data++;
        }
        return; //fixed
      }
      if (*data == 1) {
        *data = 0;
      }
      data++;
    }
  }
} //fixed
