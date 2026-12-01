void process_bit_interleaving(uint val1, uint val2, char count, undefined1 state, long lookup_table, undefined1 *output_buffer)
{
  /* Perform bitwise interleaving/mixing of param_1 and param_2 */
  byte mixed_byte1 = (byte)(val1 * 2 & 0xffffffaa | val2 & 0x55);
  byte mixed_byte2 = (byte)(val2 >> 1 & 0x55 | val1 & 0xffffffaa);

  switch (state) {
  case 0:
    /* Check high bits of bVar3 and map to lookup table at param_5 */
    if (mixed_byte2 > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(mixed_byte2 >> 6));
    }
    /* Decrement counter; exit if zero */
    if (--count == 0) return;
    output_buffer++;
    return; 
  case 1:
    /* Check high bits of bVar1 and map to lookup table at param_5 */
    if (mixed_byte1 > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(mixed_byte1 >> 6));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough to process remaining bit segments */
  case 2:
    /* Extract bits 4-5 of bVar3 and map to lookup table */
    if (mixed_byte2 & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_byte2 >> 4) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 3:
    /* Extract bits 4-5 of bVar1 and map to lookup table */
    if (mixed_byte1 & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_byte1 >> 4) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 4:
    /* Extract bits 2-3 of bVar3 and map to lookup table */
    if (mixed_byte2 & 0x0c) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_byte2 >> 2) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 5:
    /* Extract bits 2-3 of bVar1 and map to lookup table */
    if (mixed_byte1 & 0x0c) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_byte1 >> 2) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    /* Fallthrough */
  case 6:
    /* Extract bits 0-1 of bVar3 and map to lookup table */
    if (mixed_byte2 & 3) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(mixed_byte2 & 3));
    }
    if (count != 1) {
      output_buffer++;
      /* Fallthrough */
    case 7:
      /* Extract bits 0-1 of bVar1 and map to lookup table */
      if (mixed_byte1 & 3) {
        *output_buffer = *(undefined1 *)(lookup_table + (ulong)(mixed_byte1 & 3));
      }
    }
    return;
  default:
    return;
  }
}
