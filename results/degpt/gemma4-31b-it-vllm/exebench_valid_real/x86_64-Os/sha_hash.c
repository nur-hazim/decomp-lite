undefined8 process_buffer(long input_ptr, uint *state_array)
{
  uint swapped_buffer[80];
  long stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary for buffer overflow protection
  uint state_0 = state_array[0], state_1 = state_array[1], state_2 = state_array[2], state_3 = state_array[3], state_4 = state_array[4];
  uint v_state_0, v_state_1, v_state_2, v_state_3, v_state_4;
  long loop_idx;

  // Convert input buffer from Big-Endian to Little-Endian (Byte Swap)
  for (loop_idx = 0; loop_idx < 0x40; loop_idx += 4) {
    uint raw_word = *(uint *)(input_ptr + loop_idx);
    *(uint *)(loop_idx + (long)swapped_buffer) = (raw_word >> 24) | ((raw_word & 0xff0000) >> 8) | ((raw_word & 0xff00) << 8) | (raw_word << 24);
  }

  // Perform a custom transformation/checksum on the local buffer
  for (loop_idx = 0; loop_idx < 0x40 / 4; loop_idx++) {
    uint *buf_ptr = &swapped_buffer[loop_idx];
    uint xor_sum = buf_ptr[13] ^ buf_ptr[8] ^ buf_ptr[2] ^ buf_ptr[0]; // XOR specific offsets
    buf_ptr[16] = (xor_sum << 1) | (uint)((int)xor_sum < 0); // Left rotate by 1 bit
  }

  v_state_0 = state_0; v_state_1 = state_1; v_state_2 = state_2; v_state_3 = state_3; v_state_4 = state_4;
  // First iteration of a custom hash/cipher loop (20 rounds)
  for (loop_idx = 0; loop_idx < 0x14; loop_idx++) {
    uint temp_v0 = v_state_0;
    // Non-linear mixing function using a constant (0x5a827999) and buffer data
    v_state_0 = ((v_state_0 << 5) | (v_state_0 >> 27)) + 0x5a827999 + swapped_buffer[loop_idx] + ((v_state_2 ^ v_state_3) & v_state_1 ^ v_state_3) + v_state_4;
    v_state_2 = (v_state_1 >> 2) | (v_state_1 << 30); // Right rotate by 2 bits
    v_state_4 = v_state_3;
    v_state_3 = v_state_2; 
    v_state_1 = temp_v0;
  }

  // Second iteration of the mixing loop with identical logic for state updates
  uint s_state_0 = state_0, s_state_1 = state_1, s_state_2 = state_2, s_state_3 = state_3, s_state_4 = state_4;
  for (loop_idx = 0; loop_idx < 0x14; loop_idx++) {
    uint temp_s0 = s_state_0;
    // Update state using rotation, constant, and non-linear bitwise operations
    s_state_0 = ((s_state_0 << 5) | (s_state_0 >> 27)) + 0x5a827999 + swapped_buffer[loop_idx] + ((s_state_2 ^ s_state_3) & s_state_1 ^ s_state_3) + s_state_4;
    s_state_2 = (s_state_1 >> 2) | (s_state_1 << 30); // Right rotate by 2 bits
    s_state_4 = s_state_3;
    s_state_3 = s_state_2; 
    s_state_1 = temp_s0;
  }
  return 0; 
}
