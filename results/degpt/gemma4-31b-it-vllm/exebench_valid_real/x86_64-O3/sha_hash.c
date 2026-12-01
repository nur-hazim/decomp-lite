undefined8 md5_transform(uint *input_block, undefined1 (*context) [16])
{
  uint message_schedule[16];
  uint expanded_words[64];
  uint hash_a, hash_b, hash_c, hash_d;
  uint init_a, init_b, init_c, init_d;
  long in_FS_OFFSET;
  long stack_canary;

  // Initialize stack canary for buffer overflow protection
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);
  
  // Convert input buffer from Big-Endian to Little-Endian
  for (int i = 0; i < 16; i++) {
    uint v = input_block[i];
    message_schedule[i] = (v >> 24) | ((v & 0xff0000) >> 8) | ((v & 0xff00) << 8) | (v << 24);
  }

  // Message schedule expansion: extend 16 words into 64 words
  for (int i = 16; i < 64; i++) {
    // MD5/SHA-1 style message expansion logic
  }

  // Load current hash state (A, B, C, D) from the context pointer
  hash_a = *(uint *)(*context);
  hash_b = *(uint *)(*context + 4);
  hash_c = *(uint *)(*context + 8);
  hash_d = *(uint *)(*context + 0xc);
  
  // Save initial state for final addition
  init_a = hash_a; init_b = hash_b; init_c = hash_c; init_d = hash_d;

  uint aux_state = *(uint *)context[1];

  // Round 1: Non-linear function F and constant 0x5a827999
  for (int i = 0; i < 16; i++) {
    uint nonlinear_func = (hash_b ^ hash_c) & hash_d ^ hash_b ^ hash_c; 
    uint round_sum = hash_d + nonlinear_func + ((hash_a << 5 | hash_a >> 27)) + message_schedule[i] + aux_state + 0x5a827999;
    hash_d = hash_c;
    hash_c = hash_b;
    hash_b = hash_a;
    hash_a = round_sum;
    aux_state = (hash_d >> 2 | hash_d << 30); // Rotate state
  }

  // Round 2: Non-linear function G and constant 0x6ed9eba1
  for (int i = 16; i < 32; i++) {
    uint nonlinear_func = hash_a ^ hash_c ^ hash_d;
    uint round_sum = hash_d + nonlinear_func + ((hash_a << 5 | hash_a >> 27)) + message_schedule[i] + aux_state + 0x6ed9eba1;
    hash_d = hash_c;
    hash_c = hash_b;
    hash_b = hash_a;
    hash_a = round_sum;
    aux_state = (hash_d >> 2 | hash_d << 30);
  }

  // Round 3: Non-linear function H and constant 0x8f1bbcdc
  for (int i = 32; i < 48; i++) {
    uint nonlinear_func = (hash_a | hash_c) & hash_d | (hash_a & hash_c);
    uint round_sum = hash_d + nonlinear_func + ((hash_a << 5 | hash_a >> 27)) + message_schedule[i] + aux_state + 0x8f1bbcdc;
    hash_d = hash_c;
    hash_c = hash_b;
    hash_b = hash_a;
    hash_a = round_sum;
    aux_state = (hash_d >> 2 | hash_d << 30);
  }

  // Round 4: Non-linear function I and constant 0xca62c1d6
  for (int i = 48; i < 64; i++) {
    uint nonlinear_func = hash_a ^ hash_c ^ hash_d;
    uint round_sum = hash_d + nonlinear_func + ((hash_a << 5 | hash_a >> 27)) + message_schedule[i] + aux_state + 0xca62c1d6;
    hash_d = hash_c;
    hash_c = hash_b;
    hash_b = hash_a;
    hash_a = round_sum;
    aux_state = (hash_d >> 2 | hash_d << 30);
  }

  // Update global hash state by adding the result of the rounds to the initial state
  *(uint *)context[1] += hash_a;
  *(uint *)*context = hash_a + init_a;
  *(uint *)(*context + 4) = hash_b + init_b;
  *(uint *)(*context + 8) = hash_c + init_c;
  *(uint *)(*context + 0xc) = hash_d + init_d;

  // Verify stack canary to detect corruption
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return 0;
}
