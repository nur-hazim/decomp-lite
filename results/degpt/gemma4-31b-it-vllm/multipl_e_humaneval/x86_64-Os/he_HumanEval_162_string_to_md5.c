undefined4 * md5_custom_hash(undefined4 *out_struct, char *input_str)
{
  uint round_constants[64]; // Constant table for hash rounds
  uint data_block[64]; // Current block of data
  uint state_a, state_b, state_c, state_d;
  // MD5-style initialization vectors
  uint hash_0 = 0x67452301, hash_1 = 0x10325476, hash_2 = 0x98badcfe, hash_3 = 0xefcdab89;
  size_t input_len;
  void *padded_buf;
  long canary;

  canary = *(long *)(in_FS_OFFSET + 0x28);

  if (input_str && *input_str != '\0') {
    // Generate custom round constants using sin()
    for (int i = 1; i < 0x41; i++) {
      double s = sin((double)i);
      round_constants[i + 0xf] = (uint)((double)((uint64_t)s & _DAT_00102120 | ((uint64_t)s >> 32) & _UNK_00102124) * _DAT_00102130);
    }

    // Calculate padding size to align to 64-byte blocks
    input_len = strlen(input_str);
    size_t padded_size = input_len + 9 + (0x77 - input_len & 0x3f);
    padded_buf = malloc(padded_size);

    if (padded_buf) {
      // Copy input and apply MD5-style padding (0x80 followed by zeros)
      __memcpy_chk(padded_buf, input_str, input_len, padded_size);
      ((char *)padded_buf)[input_len] = 0x80;
      __memset_chk(((char *)padded_buf) + input_len + 1, 0, padded_size - input_len - 9);

      // Append original length in bits as a 64-bit little-endian integer
      for (int i = 0; i < 0x40; i += 8) {
        ((char *)padded_buf)[padded_size - 1 - (i / 8)] = (char)((input_len * 8) >> (i & 0x3f));
      }

      // Process data in 64-byte chunks
      for (size_t block_offset = 0; block_offset < padded_size; block_offset += 0x40) {
        byte *byte_ptr = (byte *)padded_buf + block_offset;
        // Convert byte stream to 16 uint32_t words (little-endian)
        for (int i = 0; i < 0x40; i += 4) {
          data_block[i / 4] = (uint)byte_ptr[0] | (uint)byte_ptr[1] << 8 | (uint)byte_ptr[2] << 16 | (uint)byte_ptr[3] << 24;
          byte_ptr += 4;
        }

        state_a = hash_0; state_b = hash_1; state_c = hash_2; state_d = hash_3;
        // Main compression loop (64 rounds)
        for (int i = 0; i < 0x40; i++) {
          uint nonlinear_func, const_idx;
          // Non-linear functions based on round index
          if (i < 0x10) {
            nonlinear_func = (state_c ^ state_b) & state_d ^ state_b;
            const_idx = i;
          } else if (i < 0x20) {
            nonlinear_func = (state_d ^ state_c) & state_b ^ state_c;
            const_idx = (i * 5 + 1) & 0xf;
          } else if (i < 0x30) {
            nonlinear_func = state_d ^ state_c ^ state_b;
            const_idx = (i * 3 + 5) & 0xf;
          } else {
            nonlinear_func = (~state_b | state_d) ^ state_c;
            const_idx = (i * 7) & 0xf;
          }
          // Mix state with constants and rotate
          uint mix_val = state_a + nonlinear_func + round_constants[i + 0x10] + round_constants[const_idx];
          uint rotate_amt = (*(uint *)&DAT_00102020[i]) & 0x1f;
          uint next_state_d = (mix_val << rotate_amt | mix_val >> (32 - rotate_amt)) + state_d;
          state_a = state_b; state_b = state_c; state_c = state_d; state_d = next_state_d;
        }
        // Update global hash state
        hash_0 += state_a; hash_1 += state_b; hash_2 += state_c; hash_3 += state_d;
      }
      free(padded_buf);

      // Convert final hash state to a hexadecimal string
      char *hex_result = malloc(0x21);
      if (hex_result) {
        uint hash[4] = {hash_0, hash_3, hash_1, hash_2};
        for (int i = 0; i < 4; i++) {
          for (int j = 0; j < 32; j += 8) {
            __sprintf_chk(hex_result + (i * 8) + (j / 4), 2, 0x21 - (i * 8) - (j / 4), &DAT_00102000, (hash[i] >> (j & 0x1f)) & 0xff);
          }
        }
        hex_result[0x20] = 0;
        // Store result in output structure
        *out_struct = 4;
        *(void **)(out_struct + 6) = hex_result;
        *(undefined8 *)(out_struct + 8) = 0x20;
        goto CLEANUP;
      }
    }
  }

  // Clear output structure on failure
  for (int i = 0; i < 0xe; i++) out_struct[i] = 0;

CLEANUP:
  if (canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
  return out_struct;
}
