undefined8 sha1_transform(long data_buffer, undefined1 (*context)[16])
{
  uint initial_state[4];
  uint state_h4;
  uint state_h3;
  uint state_h1;
  uint state_h2;
  long offset;
  uint state_h0;
  ulong w_schedule[16];
  ulong w_round1[16];
  ulong w_round2[16];
  ulong w_round3[16];
  ulong *w_ptr;
  uint tmp_h1, tmp_h0, tmp_h4, tmp_h3;
  long stack_canary;

  // Load initial state/key from param_2 into temporary variables
  initial_state[0] = *(uint *)(*context);
  initial_state[1] = *(uint *)(*context + 4);
  initial_state[2] = *(uint *)(*context + 8);
  initial_state[3] = *(uint *)(*context + 0xc);
  state_h2 = initial_state[2];
  state_h3 = initial_state[3];
  state_h4 = *(uint *)context[1];
  state_h1 = initial_state[1];
  stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary

  // Endianness conversion: Swap bytes of the input buffer (param_1)
  offset = 0;
  do {
    state_h0 = *(uint *)(data_buffer + offset);
    *(uint *)((long)w_schedule + offset) = (state_h0 >> 24) | ((state_h0 & 0xff0000) >> 8) | ((state_h0 & 0xff00) << 8) | (state_h0 << 24);
    offset += 4;
  } while (offset != 0x40);

  // Key scheduling / Message expansion phase
  w_ptr = &w_schedule[4];
  do {
    ulong uVar3 = w_schedule[w_ptr - &w_schedule[4] - 2] ^ w_schedule[w_ptr - &w_schedule[4] - 4] ^ w_schedule[1] ^ w_schedule[0];
    uint uVar16_tmp = (uint)uVar3;
    uint uVar9_tmp = (uint)(uVar3 >> 32);
    // Bitwise rotation and manipulation
    *w_ptr = ((ulong)(uVar9_tmp >> 31) << 32) | (uVar16_tmp >> 31) | ((ulong)(uVar9_tmp << 1) << 32) | (uVar16_tmp << 1);
    
    // Rotate internal state pointers
    ulong tmp = w_schedule[2];
    w_schedule[2] = w_schedule[3];
    w_schedule[1] = tmp;
    w_schedule[3] = w_schedule[w_ptr - &w_schedule[4] - 4];
    w_ptr++;
  } while (w_ptr != &w_schedule[20]);

  // Round 1: Mixing with constant 0x5a827999
  w_ptr = w_schedule;
  state_h0 = initial_state[0];
  tmp_h3 = state_h4;
  do {
    tmp_h0 = state_h0;
    tmp_h1 = state_h3;
    state_h3 = state_h2;
    state_h2 = (state_h1 >> 2) | (state_h1 << 30); // Right rotate 2
    state_h0 = ((state_h3 ^ tmp_h1) & state_h1 ^ tmp_h1) + 0x5a827999 + (tmp_h0 << 5 | tmp_h0 >> 27) + (int)*w_ptr + tmp_h3;
    w_ptr = (ulong *)((long)w_ptr + 4);
    state_h1 = tmp_h0;
    tmp_h3 = tmp_h1;
  } while (w_ptr != w_round1);

  // Round 2: Mixing with constant 0x6ed9eba1
  w_ptr = w_round1;
  do {
    tmp_h4 = state_h2;
    tmp_h3 = state_h0;
    state_h1 = state_h3;
    state_h0 = (tmp_h0 ^ tmp_h4 ^ state_h1) + 0x6ed9eba1 + (tmp_h3 << 5 | tmp_h3 >> 27) + (int)*w_ptr + tmp_h1;
    state_h2 = (tmp_h0 >> 2) | (tmp_h0 << 30); // Right rotate 2
    w_ptr = (ulong *)((long)w_ptr + 4);
    state_h3 = tmp_h4;
    tmp_h1 = state_h1;
    tmp_h0 = tmp_h3;
  } while (w_ptr != w_round2);

  // Round 3: Mixing with constant 0x8f1bbcdc
  w_ptr = w_round2;
  do {
    tmp_h0 = state_h2;
    tmp_h1 = tmp_h4;
    state_h3 = state_h0;
    state_h0 = ((tmp_h0 | tmp_h1) & tmp_h3 | tmp_h0 & tmp_h1) + 0x8f1bbcdc + (state_h3 << 5 | state_h3 >> 27) + (int)*w_ptr + state_h1;
    state_h2 = (tmp_h3 >> 2) | (tmp_h3 << 30); // Right rotate 2
    w_ptr = (ulong *)((long)w_ptr + 4);
    state_h1 = tmp_h1;
    tmp_h3 = state_h3;
    tmp_h4 = tmp_h0;
  } while (w_ptr != w_round3);

  // Round 4: Mixing with constant 0xca62c1d6
  w_ptr = w_round3;
  do {
    tmp_h3 = state_h0;
    state_h1 = state_h2;
    tmp_h4 = tmp_h0;
    state_h2 = (state_h3 >> 2) | (state_h3 << 30); // Right rotate 2
    state_h0 = (state_h3 ^ state_h1 ^ tmp_h4) + 0xca62c1d6 + (tmp_h3 << 5 | tmp_h3 >> 27) + (int)*w_ptr + tmp_h1;
    w_ptr = (ulong *)((long)w_ptr + 4);
    state_h3 = tmp_h3;
    tmp_h1 = tmp_h4;
    tmp_h0 = state_h1;
  } while (w_ptr != &w_schedule[20]);

  // Final addition: Add original state back to the transformed state (Davies-Meyer style)
  *(uint *)context[1] = state_h4 + tmp_h4;
  *(uint *)*context = state_h0 + initial_state[0];
  *(uint *)(*context + 4) = tmp_h3 + initial_state[1];
  *(uint *)(*context + 8) = state_h2 + initial_state[2];
  *(uint *)(*context + 0xc) = state_h1 + initial_state[3];

  // Stack canary check
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
  return 0;
}
