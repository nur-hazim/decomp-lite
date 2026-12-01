undefined4 * sha1_hash(undefined4 *out_struct, char *input_str)
{
  size_t input_len;
  size_t padded_size;
  void *buffer;
  uint w_schedule[80];
  // SHA-1 Initial Hash Values
  uint h0 = 0x67452301, h1 = 0xefcdab89, h2 = 0x98badcfe, h3 = 0x10325476;
  uint t_h0, t_h1, t_h2, t_h3;
  long fs_offset;
  long canary;

  canary = *(long *)(fs_offset + 0x28);

  // Handle empty or null input string
  if (input_str == NULL || *input_str == '\0') {
    buffer = NULL;
    out_struct[0] = 0;
    out_struct[2] = 0;
    out_struct[4] = 0;
    out_struct[6] = NULL;
    out_struct[8] = 0;
    out_struct[10] = 0;
    out_struct[12] = 0;
    return out_struct;
  }

  // Precompute SHA-1 constants based on sine values
  for (int i = 1; i < 0x41; i++) {
    w_schedule[i + 0xf] = (uint)((double)(sin((double)i) & _DAT_00102120) * _DAT_00102130);
  }

  // Calculate buffer size for SHA-1 padding (multiple of 64 bytes)
  input_len = strlen(input_str);
  padded_size = input_len + 9 + (0x77U - (int)input_len & 0x3f);
  buffer = malloc(padded_size);

  if (buffer == NULL) {
    out_struct[0] = 0;
    out_struct[2] = 0;
    out_struct[4] = 0;
    out_struct[6] = NULL;
    out_struct[8] = 0;
    out_struct[10] = 0;
    out_struct[12] = 0;
    return out_struct;
  }

  // SHA-1 Padding: Append 0x80, then zeros, then 64-bit length in bits
  __memcpy_chk(buffer, input_str, input_len, padded_size);
  ((char *)buffer)[input_len] = 0x80;
  __memset_chk((char *)buffer + input_len + 1, 0, padded_size - input_len - 9, padded_size - (input_len + 1));

  for (int i = 0; i < 8; i++) {
    ((char *)buffer)[padded_size - 8 + i] = (char)(input_len * 8 >> (i * 8 & 0x3f));
  }

  // Process the message in 512-bit (64-byte) blocks
  for (size_t offset = 0; offset < padded_size; offset += 0x40) {
    byte *block_ptr = (byte *)buffer + offset;
    // Break block into sixteen 32-bit words (Little Endian)
    for (int i = 0; i < 16; i++) {
      w_schedule[i] = (uint)block_ptr[1] << 8 | (uint)block_ptr[2] << 0x10 | (uint)block_ptr[0] | (uint)block_ptr[3] << 0x18;
      block_ptr += 4;
    }

    uint working_h0 = h0, working_h1 = h1, working_h2 = h2, working_h3 = h3;
    // SHA-1 Main Loop (80 rounds)
    for (int i = 0; i < 80; i++) {
      uint round_func;
      // Non-linear functions for each round
      if (i < 0x10) round_func = (working_h3 ^ working_h1) & working_h2 ^ working_h1;
      else if (i < 0x20) round_func = (working_h2 ^ working_h3) & working_h1 ^ working_h3;
      else if (i < 0x30) round_func = working_h2 ^ working_h3 ^ working_h1;
      else round_func = (~working_h1 | working_h2) ^ working_h3;

      // Calculate round value using constants and message schedule
      uint round_sum = round_func + w_schedule[0x10 + i] + w_schedule[(i < 0x10 ? i : (i < 0x20 ? (i % 0x10) : (i < 0x30 ? (i * 3 + 5) % 0x10 : (i * 7) % 0x10)))] + working_h0;
      uint rotate_amt = (&DAT_00102020)[i] & 0x1f;
      uint round_res = (round_sum << rotate_amt | round_sum >> (0x20 - rotate_amt)) + working_h2;

      working_h0 = working_h1; working_h1 = working_h2; working_h2 = working_h3; working_h3 = round_res;
    }
    // Update hash state
    h0 += working_h1; h1 += round_res; h2 += working_h3; h3 += working_h0;
  }

  free(buffer);
  // Allocate buffer for the final hexadecimal string representation
  buffer = malloc(0x21);
  if (buffer == NULL) {
    out_struct[0] = 0;
    out_struct[8] = 0;
  } else {
    // Convert the 4 resulting 32-bit words to a hex string
    uint final_hash[4] = {h0, h1, h2, h3};
    for (int i = 0; i < 4; i++) {
      for (int j = 0; j < 32; j += 8) {
        __sprintf_chk((char *)buffer + (i * 8) + (j / 4), 2, 0x21 - ((i * 8) + (j / 4)), &DAT_00102000, (final_hash[i] >> (j & 0x1f)) & 0xff);
      }
    }
    ((char *)buffer)[0x20] = 0;
    out_struct[0] = 4;
    out_struct[8] = 0x20;
  }

  // Populate output structure
  out_struct[2] = 0;
  out_struct[4] = 0;
  out_struct[6] = buffer;
  out_struct[10] = 0;
  out_struct[12] = 0;

  if (canary != *(long *)(fs_offset + 0x28)) __stack_chk_fail();
  return out_struct;
}
