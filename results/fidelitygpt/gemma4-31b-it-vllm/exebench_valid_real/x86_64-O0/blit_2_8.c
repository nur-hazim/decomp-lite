void process_data(byte val1, byte val2, char count, int mode, unsigned char *lookup_table, unsigned char *output_buf)
{
  byte mask1;
  byte mask2;

  mask1 = (val1 & 0xaa) | ((val2 >> 1) & 0x55);
  mask2 = ((val1 * 2) & 0xaa) | (val2 & 0x55); //fixed

  switch(mode) {
  case 0:
    if ((mask1 & 0xc0) != 0) {
      *output_buf = lookup_table[mask1 >> 6]; //fixed
    }
    output_buf++; //fixed
    count--; //fixed
    if (count == 0) {
      return; //fixed
    }
    // fallthrough
  case 1:
    if ((mask2 & 0xc0) != 0) {
      *output_buf = lookup_table[mask2 >> 6]; //fixed
    }
    output_buf++; //fixed
    count--; //fixed
    if (count == 0) {
      return; //fixed
    }
    // fallthrough
  case 2:
    if ((mask1 & 0x30) != 0) {
      *output_buf = lookup_table[(mask1 >> 4) & 3]; //fixed
    }
    output_buf++; //fixed
    count--; //fixed
    if (count == 0) {
      return; //fixed
    }
    // fallthrough
  case 3:
    if ((mask2 & 0x30) != 0) {
      *output_buf = lookup_table[(mask2 >> 4) & 3]; //fixed
    }
    output_buf++; //fixed
    count--; //fixed
    if (count == 0) {
      return; //fixed
    }
    // fallthrough
  case 4:
    if ((mask1 & 0x0c) != 0) {
      *output_buf = lookup_table[(mask1 >> 2) & 3]; //fixed
    }
    output_buf++; //fixed
    count--; //fixed
    if (count == 0) {
      return; //fixed
    }
    // fallthrough
  case 5:
    if ((mask2 & 0x0c) != 0) {
      *output_buf = lookup_table[(mask2 >> 2) & 3]; //fixed
    }
    output_buf++; //fixed
    count--; //fixed
    if (count == 0) {
      return; //fixed
    }
    // fallthrough
  case 6:
    if ((mask1 & 0x03) != 0) {
      *output_buf = lookup_table[mask1 & 3]; //fixed
    }
    output_buf++; //fixed
    if (count != 1) { //fixed
      // fallthrough
    } else {
      return; //fixed
    }
  case 7:
    if ((mask2 & 0x03) != 0) {
      *output_buf = lookup_table[mask2 & 3]; //fixed
    }
    return; //fixed
  default:
    return; //fixed
  }
} //fixed
