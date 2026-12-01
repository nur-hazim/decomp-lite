undefined4 * md5_hash(undefined4 *out_result, char *input_str)
{
  long stack_canary;
  int md5_constants[66];
  undefined1 hash_state[16];
  undefined1 local_178[16];
  undefined1 local_168[16];
  undefined1 local_158[16];
  void *buffer;
  size_t buffer_size;
  size_t input_len;
  long loop_idx;
  uint state_a, temp_sum, state_b, state_c, state_d, prev_c, prev_a, round_count, final_a, final_b, final_c;
  ulong shift_idx, round_idx;
  uint offset;
  int byte_shift;
  long hex_ptr;
  long fs_base;

  stack_canary = *(long *)(fs_base + 0x28); // Stack canary initialization
  if ((input_str != (char *)0x0) && (*input_str != '\0')) {
    // Initialize constant table (likely MD5-style sine-based constants)
    md5_constants[0] = -0x28955b88;
    loop_idx = 2;
    do {
      md5_constants[loop_idx - 1] = (int)(long)((double)((ulong)sin((double)(int)loop_idx) & _DAT_00102120) * _DAT_00102140);
      loop_idx++;
    } while (loop_idx != 0x41);

    // Calculate buffer size for padding (aligning to 64-byte blocks)
    input_len = strlen(input_str);
    buffer_size = input_len + 9 + (ulong)(0x77U - (int)input_len & 0x3f);
    buffer = malloc(buffer_size);
    if (buffer != (void *)0x0) {
      // Copy input string and apply MD5-style padding (0x80 byte)
      __memcpy_chk(buffer, input_str, input_len, buffer_size);
      offset = input_len + 1;
      *(undefined1 *)((long)buffer + input_len) = 0x80;
      __memset_chk((long)buffer + offset, 0, (buffer_size - input_len) - 9, (buffer_size <= offset) ? offset : buffer_size);
      
      // Append bit-length of the original message at the end of the buffer
      loop_idx = 0;
      do {
        *(char *)((long)buffer + loop_idx + (buffer_size - 8)) = (char)(input_len * 8 >> ((char)loop_idx * 8 & 0x3fU));
        loop_idx++;
      } while (loop_idx != 8);

      // Initialize MD5 state variables (A, B, C, D)
      offset = 0;
      state_a = 0x10325476;
      final_a = 0x98badcfe;
      final_b = 0xefcdab89;
      final_c = 0x67452301;
      round_idx = 0;

      do {
        // Main hashing loop: process 64-byte chunks
        prev_a = state_a;
        state_d = state_b;
        prev_c = state_c;
        
        // Round-specific non-linear functions (F, G, H, I)
        if (round_idx < 0x10) {
          shift_idx = round_idx & 0xffffffff;
          state_c = (prev_a ^ prev_c) & state_d ^ prev_a;
        } else if (round_idx < 0x20) {
          shift_idx = (ulong)((int)round_idx * 5 + 1U & 0xf);
          state_c = (prev_c ^ state_d) & prev_a ^ prev_c;
        } else if (round_idx < 0x30) {
          state_c = prev_a ^ prev_c ^ state_d;
          shift_idx = (ulong)((int)round_idx * 3 + 5U & 0xf);
        } else {
          shift_idx = (ulong)(round_count & 0xf);
          state_c = (~prev_a | state_d) ^ prev_c;
        }
        
        round_count += 7;
        // Mix in constants and rotate state
        temp_sum = state_c + md5_constants[round_idx] + *(int *)(hash_state + shift_idx * 4) + temp_sum;
        round_idx++;
        state_b = (temp_sum << ((byte)*(&DAT_00102020 + round_idx) & 0x1f) | temp_sum >> (0x20 - ((byte)*(&DAT_00102020 + round_idx) & 0x1f))) + state_d;
        state_c = state_d;
        temp_sum = prev_a;
      } while (round_count != 0x1c0);

      // Update global state with the results of the chunk processing
      offset += 0x40;
      final_c += prev_a;
      final_b += state_b;
      final_a += state_d;
      state_a += prev_c;
    } while (offset < buffer_size);

    free(buffer);
    // Allocate buffer for the final hexadecimal string representation
    buffer = malloc(0x21);
    if (buffer != (void *)0x0) {
      hash_state[0] = final_c; 
      hash_state[8] = final_a;
      hash_state[12] = state_a;
      
      // Convert the binary hash result to a hex string
      loop_idx = 0;
      do {
        offset = loop_idx * 8;
        byte_shift = 0;
        state_a = *(uint *)(hash_state + loop_idx * 4);
        do {
          hex_ptr = (long)buffer + offset;
          __sprintf_chk(hex_ptr, 2, (0x21 > offset ? 0x21 : offset) - offset, &DAT_00102000, state_a >> (byte_shift & 0x1f) & 0xff);
          byte_shift += 8;
          offset += 2;
        } while (byte_shift != 0x20);
        loop_idx++;
      } while (loop_idx != 4);
      
      *(undefined1 *)((long)buffer + 0x20) = 0; // Null-terminate hex string
      *out_result = 4; // Set return structure metadata
      *(undefined8 *)(out_result + 8) = 0x20;
      *(void **)(out_result + 6) = buffer;
      goto END;
    }
  }
  // Handle failure or empty input
  *out_result = 0;
  *(void **)(out_result + 6) = (void *)0x0;
  *(undefined8 *)(out_result + 8) = 0;

END:
  // Clear remaining structure fields
  *(undefined8 *)(out_result + 2) = 0;
  *(undefined8 *)(out_result + 4) = 0;
  *(undefined8 *)(out_result + 10) = 0;
  *(undefined8 *)(out_result + 0xc) = 0;
  if (stack_canary != *(long *)(fs_base + 0x28)) __stack_chk_fail();
  return out_result;
}
