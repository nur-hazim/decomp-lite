undefined4 * md5_hash_string(undefined4 *out_hash_struct, char *input_str)
{
  long stack_canary;
  void *buffer;
  size_t padded_size;
  size_t input_len;
  uint state_a, state_b, state_c, state_d;
  uint temp_a, temp_b, temp_c, temp_d;
  ulong block_idx, round_idx;
  uint total_rounds;
  int sin_table[66];
  int block_data[66];
  long i;
  long unused_var;
  int bit_offset;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary initialization
  if ((input_str != (char *)0x0) && (*input_str != '\0')) {
    // Initialize MD5-like constant table using sine function
    sin_table[0] = -0x28955b88;
    i = 2;
    do {
      sin_table[i - 1] = (int)(long)((double)((ulong)sin((double)(int)i) & _DAT_00102120) * _DAT_00102140);
      i++;
    } while (i != 0x41);

    // Calculate buffer size for padding (MD5 padding requirements)
    input_len = strlen(input_str);
    padded_size = input_len + 9 + (ulong)(0x77U - (int)input_len & 0x3f);
    buffer = malloc(padded_size);
    if (buffer != (void *)0x0) {
      // Copy input string and apply padding (0x80 byte and length suffix)
      __memcpy_chk(buffer, input_str, input_len, padded_size);
      *(undefined1 *)((long)buffer + input_len) = 0x80;
      __memset_chk((long)buffer + input_len + 1, 0, (padded_size - input_len) - 9, padded_size);
      *(size_t *)((long)buffer + (padded_size - 8)) = input_len * 8;

      // Initialize MD5 state variables (A, B, C, D)
      state_a = 0x98badcfe;
      state_b = 0xefcdab89;
      state_c = 0x67452301;
      state_d = 0x10325476;
      total_rounds = 0;
      round_idx = 0;

      do {
        // Load 16-word block from padded buffer into local workspace
        for(int i=0; i<16; i++) {
            block_data[i] = ((int*)buffer)[(uVar166 >> 2) + i]; 
        }

        temp_c = state_d;
        temp_a = state_b;
        temp_b = state_a;

        // MD5 Round Logic: Select non-linear function based on current step
        if (round_idx < 0x10) {
          block_idx = round_idx & 0xffffffff;
          temp_d = (temp_c ^ temp_b) & temp_a ^ temp_c;
        } else if (round_idx < 0x20) {
          block_idx = (ulong)((int)round_idx * 5 + 1U & 0xf);
          temp_d = (temp_b ^ temp_a) & temp_c ^ temp_b;
        } else if (round_idx < 0x30) {
          temp_d = temp_c ^ temp_b ^ temp_a;
          block_idx = (ulong)((int)round_idx * 3 + 5U & 0xf);
        } else {
          block_idx = (ulong)(total_rounds & 0xf);
          temp_d = (~temp_c | temp_a) ^ temp_b;
        }

        total_rounds += 7;
        // Mix in constants, block data, and perform circular shift (rotate)
        temp_d = temp_d + sin_table[round_idx] + block_data[block_idx] + state_c;
        state_b = (temp_d << ( (*(byte*)(&DAT_00102020 + round_idx)) & 0x1f) ) | (temp_d >> (32 - (*(byte*)(&DAT_00102020 + round_idx)) & 0x1f))) + temp_a;
        
        state_c += temp_c;
        state_a += temp_a;
        state_d += temp_b;
        round_idx++;
      } while (total_rounds != 0x1c0);

      free(buffer);
      // Allocate memory for the final hexadecimal string representation
      buffer = malloc(0x21);
      if (buffer != (void *)0x0) {
        int final_hash[4] = {state_c, state_b, state_a, state_d};
        // Convert binary hash to hex string
        for (i = 0; i < 4; i++) {
          for (bit_offset = 0; bit_offset < 32; bit_offset += 8) {
            __sprintf_chk((char*)buffer + (i * 8) + (bit_offset / 8 * 2), 2, 0x21 - (i * 8) - (bit_offset / 8 * 2), &DAT_00102000, (final_hash[i] >> (bit_offset & 0x1f)) & 0xff);
          }
        }
        ((char*)buffer)[0x20] = 0; // Null terminate hex string
        *out_hash_struct = 4;
        *(void **)(out_hash_struct + 6) = buffer;
        *(undefined8 *)(out_hash_struct + 8) = 0x20;
        goto END;
      }
    }
  }
  // Error handling: reset output structure
  *out_hash_struct = 0;
  *(void **)(out_hash_struct + 6) = (void *)0x0;
  *(undefined8 *)(out_hash_struct + 8) = 0;

END:
  // Finalize output structure and verify stack integrity
  *(undefined8 *)(out_hash_struct + 2) = 0;
  *(undefined8 *)(out_hash_struct + 4) = 0;
  *(undefined1 (*) [16])(out_hash_struct + 10) = (undefined1 [16])0x0;
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
  return out_hash_struct;
}
