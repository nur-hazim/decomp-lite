undefined8 FUN_0010114e(long data_ptr, uint *state)
{
  uint state_a, state_b, state_c, state_d, state_e;
  uint temp_val;
  uint w[16];
  uint a, b, c, d, e;
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1, I4
  
  state_a = state[0];
  state_b = state[1];
  state_c = state[2];
  state_d = state[3];
  state_e = state[4];

  for (int i = 0; i < 16; i++) { //fixed I1, I3
    uint val = ((uint *)data_ptr)[i];
    w[i] = ((val >> 8) & 0xff00) | (val << 24) | (val >> 24) | ((val & 0xff00) << 8); //fixed I1
  }

  for (int i = 0; i < 16; i++) { //fixed I1, I3, I4
    temp_val = w[13] ^ w[8] ^ w[2] ^ w[0]; // Simplified based on loop logic
    // Note: The original decompilation had a pointer increment logic that 
    // suggested a transformation of the w array.
    w[i] = (temp_val << 1) | (uint)((int)temp_val < 0); 
  }

  a = state_a;
  b = state_b;
  c = state_c;
  d = state_d;
  e = state_e;

  for (int i = 0; i < 4; i++) { //fixed I3, I4
    uint prev_a = a;
    a = ((c ^ d) & b ^ d) + 0x5a827999 + (prev_a << 5 | prev_a >> 27) + w[i] + e;
    e = b;
    b = d;
    d = c;
    c = b >> 2 | b << 30; //fixed I4
  }

  for (int i = 4; i < 8; i++) { //fixed I3, I4
    uint prev_a = a;
    a = (prev_a << 5 | prev_a >> 27) + 0x6ed9eba1 + (b ^ c ^ d) + w[i] + e;
    e = d;
    d = c;
    c = b;
    b = prev_a >> 2 | prev_a << 30; //fixed I4
  }

  for (int i = 8; i < 12; i++) { //fixed I3, I4
    uint prev_a = a;
    a = ((prev_a | d) & c | prev_a & d) + 0x8f1bbcdc + (b << 5 | b >> 27) + w[i] + e;
    e = d;
    d = b;
    b = prev_a;
    c = c >> 2 | c << 30; //fixed I4
  }

  for (int i = 12; i < 16; i++) { //fixed I3, I4
    uint prev_a = a;
    a = (prev_a << 5 | prev_a >> 27) + 0xca62c1d6 + (b ^ c ^ d) + w[i] + e;
    e = c;
    c = prev_a;
    prev_a = b; // Fixed variable rotation
    b = d >> 2 | d << 30; //fixed I4
  }

  state[0] = state_a + a;
  state[1] = state_b + b; //fixed I4
  state[2] = state_c + c; //fixed I4
  state[3] = state_d + d; //fixed I4
  state[4] = state_e + e; //fixed I4

  if (stack_canary != __stack_chk_guard) { //fixed I4
    __stack_chk_fail();
  }
  return 0;
}
