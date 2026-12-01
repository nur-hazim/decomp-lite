void process_bit_patterns(uint val1, uint val2, char count, undefined1 start_offset, long lookup_table, undefined1 *output_buffer)
{
  /* Interleave bits of param_1 and param_2 to create two mixed bit-patterns */
  uint mixed_pattern1 = (val2 >> 1 & 0x55) | (val1 & 0xffffffaa);
  uint mixed_pattern2 = (val1 * 2 & 0xffffffaa) | (val2 & 0x55);
  byte pattern1_byte = (byte)mixed_pattern1;
  byte pattern2_byte = (byte)mixed_pattern2;

  /* Process data based on the starting offset (param_4) */
  switch (start_offset) {
  case 0:
    /* Check high bits of uVar4 and map to lookup table at param_5 */
    if (pattern1_byte > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (pattern1_byte >> 6));
    }
    if (--count == 0) return; // Decrement counter; exit if limit reached
    output_buffer++;
    // fallthrough
  case 1:
    /* Check high bits of uVar1 and map to lookup table at param_5 */
    if (pattern2_byte > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (pattern2_byte >> 6));
    }
    if (--count == 0) break;
    output_buffer++;
  case 2:
    /* Check bits 4-5 of uVar4 and map to lookup table */
    if (mixed_pattern1 & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (pattern1_byte >> 4 & 3));
    }
    if (--count == 0) break;
    output_buffer++;
  case 3:
    /* Check bits 4-5 of uVar1 and map to lookup table */
    if (mixed_pattern2 & 0x30) {
      *output_buffer = *(undefined1 *)(lookup_table + (pattern2_byte >> 4 & 3));
    }
    if (--count == 0) break;
    output_buffer++;
  case 4:
    /* Check bits 2-3 of uVar4 and map to lookup table */
    if (mixed_pattern1 & 0xc) {
      *output_buffer = *(undefined1 *)(lookup_table + (pattern1_byte >> 2 & 3));
    }
    if (--count == 0) break;
    output_buffer++;
  case 5:
    /* Check bits 2-3 of uVar1 and map to lookup table */
    if (mixed_pattern2 & 0xc) {
      *output_buffer = *(undefined1 *)(lookup_table + (pattern2_byte >> 2 & 3));
    }
    if (--count == 0) break;
    output_buffer++;
  case 6:
    /* Check bits 0-1 of uVar4 and map to lookup table */
    if (mixed_pattern1 & 3) {
      *output_buffer = *(undefined1 *)(lookup_table + (mixed_pattern1 & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    // fallthrough
  case 7:
    /* Check bits 0-1 of uVar1 and map to lookup table */
    if (mixed_pattern2 & 3) {
      *output_buffer = *(undefined1 *)(lookup_table + (mixed_pattern2 & 3));
    }
    break;
  }
}
