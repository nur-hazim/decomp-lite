void process_interleaved_bits(uint val1, uint val2, char count, undefined1 start_index, long lookup_table, undefined1 *output_buffer)
{
  /* Interleave bits of param_1 and param_2 to create two composite values */
  uint composite1 = (val1 * 2 & 0xffffffaa) | (val2 & 0x55);
  uint composite2 = (val1 & 0xffffffaa) | (val2 >> 1 & 0x55);
  byte byte1 = (byte)composite1;
  byte byte2 = (byte)composite2;

  /* Process data based on the starting index/mode provided in param_4 */
  switch (start_index) {
  case 0:
    /* Extract 2-bit chunk from bVar2 and map to param_5 lookup table */
    if ((composite1 & 3) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte1 & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    return; 
  case 1:
    /* Extract 2-bit chunk from bVar3 and map to param_5 lookup table */
    if ((composite2 & 3) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte2 & 3));
    }
    if (--count != 0) {
      output_buffer++;
    } else {
      return;
    }
    /* Fallthrough: process subsequent bit-fields */
  case 2:
    /* Extract bits 2-3 from bVar2 */
    if ((composite1 & 0xc) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte1 >> 2 & 3));
    }
    if (--count != 0) {
      output_buffer++;
    } else {
      return;
    }
  case 3:
    /* Extract bits 2-3 from bVar3 */
    if ((composite2 & 0xc) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte2 >> 2 & 3));
    }
    if (--count != 0) {
      output_buffer++;
    } else {
      return;
    }
  case 4:
    /* Extract bits 4-5 from bVar2 */
    if ((composite1 & 0x30) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte1 >> 4 & 3));
    }
    if (--count != 0) {
      output_buffer++;
    } else {
      return;
    }
  case 5:
    /* Extract bits 4-5 from bVar3 */
    if ((composite2 & 0x30) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte2 >> 4 & 3));
    }
    if (--count != 0) {
      output_buffer++;
    } else {
      return;
    }
  case 6:
    /* Extract bits 6-7 from bVar2 */
    if (byte1 > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte1 >> 6));
    }
    if (count != 1) {
      output_buffer++;
      /* Extract bits 6-7 from bVar3 */
      if (byte2 > 0x3f) {
        *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte2 >> 6));
      }
    }
    return;
  case 7:
    /* Extract bits 6-7 from bVar3 */
    if (byte2 > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(byte2 >> 6));
    }
    return;
  default:
    return;
  }
}
