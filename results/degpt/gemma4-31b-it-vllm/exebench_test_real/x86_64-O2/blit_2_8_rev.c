void interleave_and_map_bits(uint val1, uint val2, char count, undefined1 start_index, long base_addr, undefined1 *out_buf)
{
  /* Interleave bits of param_1 and param_2 into two temporary variables */
  uint interleaved_low = (val1 * 2 & 0xffffffaa) | (val2 & 0x55);
  uint interleaved_high = ((val2 >> 1 & 0x55) | (val1 & 0xffffffaa));

  /* Process interleaved bits based on the starting index param_4 */
  switch (start_index) {
  case 0:
    /* Extract bits 0-1 from uVar2 and map to memory offset */
    if ((interleaved_low & 3) != 0) {
      *out_buf = *(undefined1 *)(base_addr + (interleaved_low & 3));
    }
    if (--count == 0) return;
    out_buf++;
    // fallthrough
  case 1:
    /* Extract bits 0-1 from uVar4 and map to memory offset */
    if ((interleaved_high & 3) != 0) {
      *out_buf = *(undefined1 *)(base_addr + (interleaved_high & 3));
    }
    if (--count == 0) break;
    out_buf++;
    // fallthrough
  case 2:
    /* Extract bits 2-3 from uVar2 and map to memory offset */
    if ((interleaved_low & 0xc) != 0) {
      *out_buf = *(undefined1 *)(base_addr + ((interleaved_low >> 2) & 3));
    }
    if (--count == 0) break;
    out_buf++;
    // fallthrough
  case 3:
    /* Extract bits 2-3 from uVar4 and map to memory offset */
    if ((interleaved_high & 0xc) != 0) {
      *out_buf = *(undefined1 *)(base_addr + ((interleaved_high >> 2) & 3));
    }
    if (--count == 0) break;
    out_buf++;
    // fallthrough
  case 4:
    /* Extract bits 4-5 from uVar2 and map to memory offset */
    if ((interleaved_low & 0x30) != 0) {
      *out_buf = *(undefined1 *)(base_addr + ((interleaved_low >> 4) & 3));
    }
    if (--count == 0) break;
    out_buf++;
    // fallthrough
  case 5:
    /* Extract bits 4-5 from uVar4 and map to memory offset */
    if ((interleaved_high & 0x30) != 0) {
      *out_buf = *(undefined1 *)(base_addr + ((interleaved_high >> 4) & 3));
    }
    if (--count == 0) break;
    out_buf++;
    // fallthrough
  case 6:
    /* Extract bits 6-7 from uVar2 and map to memory offset */
    if (interleaved_low >= 0x40) {
      *out_buf = *(undefined1 *)(base_addr + (interleaved_low >> 6));
    }
    if (count == 1) return;
    out_buf++;
    // fallthrough
  case 7:
    /* Extract bits 6-7 from uVar4 and map to memory offset */
    if (interleaved_high > 0x3f) {
      *out_buf = *(undefined1 *)(base_addr + (interleaved_high >> 6));
    }
    break;
  }
}
