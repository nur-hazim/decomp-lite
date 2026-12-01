undefined8 sha1_transform(long data, uint *state)
{
  uint w[80];
  long stack_canary = *(long *)(in_FS_OFFSET + 0x28); // Stack canary for buffer overflow protection
  uint a, b, c, d, e;
  uint v0, v1, v2, v3, v4;
  int i;

  // Store initial state of the hash context
  v0 = param_2[0];
  v1 = param_2[1];
  v2 = param_2[2];
  v3 = param_2[3];
  v4 = param_2[4];

  // Endianness conversion / Byte swapping for the first 16 words of input
  for (i = 0; i < 0x10; i++) {
    uint uVar6 = *(uint *)(param_1 + (i * 4));
    local_188[i] = (uVar6 >> 8 & 0xff00U) | (uVar6 << 0x18) | (uVar6 >> 0x18) | ((uVar6 & 0xff00) << 8);
  }

  // Message schedule expansion: generate remaining 64 words based on the first 16
  for (i = 0; i < 0x20; i++) {
    uint uVar6 = local_188[i + 13] ^ local_188[i + 8] ^ local_188[i + 2] ^ local_188[i];
    local_188[i + 16] = (uVar6 << 1) | (uint)((int)uVar6 < 0); // Left rotate by 1
  }

  // Initial dummy loop (likely artifact of decompilation or redundant logic)
  a = v0; b = v1; c = v2; d = v3; e = v4;
  for (i = 0; i < 20; i++) {
    uint tmp = a;
    a = ((c ^ d) & b ^ d) + 0x5a827999 + (tmp << 5 | tmp >> 0x1b) + local_188[i] + e;
    c = b >> 2 | b << 0x1e;
    e = d;
    d = c; 
    b = tmp;
  }
  
  // Redundant state initialization for second dummy loop
  a = v0; b = v1; c = v2; d = v3; e = v4;
  uint w0 = a, w1 = b, w2 = c, w3 = d, w4 = e;
  for (i = 0; i < 20; i++) {
    uint t = w0;
    w0 = ((w2 ^ w3) & w1 ^ w3) + 0x5a827999 + (t << 5 | t >> 0x1b) + local_188[i] + w4;
    w2 = w1 >> 2 | w1 << 0x1e;
    w4 = w3;
    w3 = w2; 
    w1 = t;
  }
  
  // Main Compression Function - Round 1 (0-19)
  uint u7 = v0, u15 = v1, u16 = v2, u8 = v3, u6 = v4;
  for (i = 0; i < 20; i++) {
    uint u12 = u7; uint u14 = u16; uint u9 = u8;
    u7 = ((u14 ^ u9) & u15 ^ u9) + 0x5a827999 + (u12 << 5 | u12 >> 0x1b) + local_188[i] + u6;
    u16 = u15 >> 2 | u15 << 0x1e;
    u6 = u9; u8 = u14; u15 = u12;
  }

  // Main Compression Function - Round 2 (20-39)
  uint u12_2 = u16, u14_2 = u7, u9_2 = u15;
  for (i = 20; i < 40; i++) {
    uint u15_2 = u16; uint u8_2 = u7; uint u6_2 = u14;
    u7 = (u8_2 << 5 | u8_2 >> 0x1b) + 0x6ed9eba1 + (u12_2 ^ u15_2 ^ u6_2) + local_188[i] + u9_2;
    u16 = u12_2 >> 2 | u12_2 << 0x1e;
    u9_2 = u6_2; u14_2 = u15_2; u12_2 = u8_2;
  }

  // Main Compression Function - Round 3 (40-59)
  uint u12_3 = u16, u14_3 = u7, u9_3 = u15;
  for (i = 40; i < 60; i++) {
    uint u12_4 = u16; uint u14_4 = u7; uint u9_4 = u15;
    u7 = ((u12_4 | u9_4) & u8 ^ u12_4 & u9_4) + 0x8f1bbcdc + (u14_4 << 5 | u14_4 >> 0x1b) + local_188[i] + u6;
    u16 = u8 >> 2 | u8 << 0x1e;
    u6 = u9_4; u8 = u14_4; u15 = u12_4;
  }

  // Main Compression Function - Round 4 (60-79)
  uint u8_4 = u16, u15_4 = u12, u6_4 = u7;
  for (i = 60; i < 80; i++) {
    uint u8_5 = u16; uint u15_5 = u12; uint u6_5 = u7;
    u7 = (u6_5 << 5 | u6_5 >> 0x1b) + 0xca62c1d6 + (u14 ^ u8_5 ^ u15_5) + local_188[i] + u9;
    u16 = u14 >> 2 | u14 << 0x1e;
    u9 = u15_5; u14 = u6_5; u12 = u8_5;
  }

  // Update the hash state by adding the transformed values to the original state
  param_2[0] = v0 + u7;
  param_2[1] = v1 + u6;
  param_2[2] = v2 + u16;
  param_2[3] = v3 + u8;
  param_2[4] = v4 + u15;

  // Verify stack canary
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) __stack_chk_fail();
  return 0;
}
