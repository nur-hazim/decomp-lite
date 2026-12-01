void interleave_and_lookup(uint mask_a, uint mask_b, char count, undefined1 start_index, long lookup_table, undefined1 *output_buffer)
{
  /* Interleave bits of param_1 and param_2 to create two mixed bitmasks */
  uint mixed_mask_1 = (mask_a * 2 & 0xffffffaa) | (mask_b & 0x55);
  uint mixed_mask_2 = ((mask_b >> 1 & 0x55) | (mask_a & 0xffffffaa));

  /* Determine starting point and process a sequence of lookups based on param_4 */
  switch (start_index) {
  case 0:
    /* Extract bits 0-1 from uVar2 and use as index into param_5 buffer */
    if ((mixed_mask_1 & 3) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(mixed_mask_1 & 3));
    }
    if (--count == 0) return; // Decrement counter; exit if limit reached
    output_buffer++;
    // Fallthrough to case 1 logic
  case 1:
    /* Extract bits 0-1 from uVar4 and use as index into param_5 buffer */
    if ((mixed_mask_2 & 3) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)(mixed_mask_2 & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    // Fallthrough to case 2 logic
  case 2:
    /* Extract bits 2-3 from uVar2 and use as index into param_5 buffer */
    if ((mixed_mask_1 & 0xc) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_mask_1 >> 2) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    // Fallthrough to case 3 logic
  case 3:
    /* Extract bits 2-3 from uVar4 and use as index into param_5 buffer */
    if ((mixed_mask_2 & 0xc) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_mask_2 >> 2) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    // Fallthrough to case 4 logic
  case 4:
    /* Extract bits 4-5 from uVar2 and use as index into param_5 buffer */
    if ((mixed_mask_1 & 0x30) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_mask_1 >> 4) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    // Fallthrough to case 5 logic
  case 5:
    /* Extract bits 4-5 from uVar4 and use as index into param_5 buffer */
    if ((mixed_mask_2 & 0x30) != 0) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_mask_2 >> 4) & 3));
    }
    if (--count == 0) return;
    output_buffer++;
    // Fallthrough to case 6 logic
  case 6:
    /* Extract bits 6+ from uVar2 and use as index into param_5 buffer */
    if ((mixed_mask_1 & 0xff) > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_mask_1 >> 6) & 0xff));
    }
    if (count != 1) {
      output_buffer++;
      // Fallthrough to case 7 logic
    } else {
      return;
    }
  case 7:
    /* Extract bits 6+ from uVar4 and use as index into param_5 buffer */
    if ((mixed_mask_2 & 0xff) > 0x3f) {
      *output_buffer = *(undefined1 *)(lookup_table + (ulong)((mixed_mask_2 >> 6) & 0xff));
    }
    return;
  default:
    return;
  }
}
