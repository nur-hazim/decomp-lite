void process_data(byte val1, byte val2, char count, byte mode, long base_addr, undefined1 *out_ptr)
{
  byte interleaved_1;
  byte interleaved_2;

  interleaved_1 = (val1 & 0xaa) | ((val2 >> 1) & 0x55);
  interleaved_2 = ((val1 * 2) & 0xaa) | (val2 & 0x55); //fixed I2

  switch(mode) {
  case 0:
    if ((interleaved_2 & 3) != 0) {
      *out_ptr = *(undefined1 *)(base_addr + (interleaved_2 & 3)); //fixed I1
    }
    out_ptr++; //fixed I4
    count--; //fixed I4
    if (count == 0) {
      return; //fixed I5
    }
    // Fallthrough to case 1 logic
  case 1:
    if ((interleaved_1 & 3) != 0) {
      *out_ptr = *(undefined1 *)(base_addr + (interleaved_1 & 3)); //fixed I1
    }
    out_ptr++; //fixed I4
    count--; //fixed I4
    if (count == 0) return; //fixed I2, I5
  case 2:
    if ((interleaved_2 & 0xc) != 0) {
      *out_ptr = *(undefined1 *)(base_addr + ((interleaved_2 >> 2) & 3)); //fixed I1
    }
    out_ptr++; //fixed I4
    count--; //fixed I4
    if (count == 0) return; //fixed I2, I5
  case 3:
    if ((interleaved_1 & 0xc) != 0) {
      *out_ptr = *(undefined1 *)(base_addr + ((interleaved_1 >> 2) & 3)); //fixed I1
    }
    out_ptr++; //fixed I4
    count--; //fixed I4
    if (count == 0) return; //fixed I2, I5
  case 4:
    if ((interleaved_2 & 0x30) != 0) {
      *out_ptr = *(undefined1 *)(base_addr + ((interleaved_2 >> 4) & 3)); //fixed I1
    }
    out_ptr++; //fixed I4
    count--; //fixed I4
    if (count == 0) return; //fixed I2, I5
  case 5:
    if ((interleaved_1 & 0x30) != 0) {
      *out_ptr = *(undefined1 *)(base_addr + ((interleaved_1 >> 4) & 3)); //fixed I1
    }
    out_ptr++; //fixed I4
    count--; //fixed I4
    if (count == 0) return; //fixed I2, I5
  case 6:
    if ((interleaved_2 & 0xc0) != 0) {
      *out_ptr = *(undefined1 *)(base_addr + (interleaved_2 >> 6)); //fixed I1
    }
    out_ptr++; //fixed I4
    if (count != 1) { //fixed I2
  case 7:
      if ((interleaved_1 & 0xc0) != 0) {
        *out_ptr = *(undefined1 *)(base_addr + (interleaved_1 >> 6)); //fixed I1
      }
    }
    break;
  default:
    break;
  }
} //fixed I3, I4, I5, I6
