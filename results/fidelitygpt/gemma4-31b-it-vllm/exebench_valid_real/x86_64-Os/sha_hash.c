uint64_t tea_encrypt(uint8_t *data, uint32_t *key)
{
  uint32_t v0, v1, v2, v3, v4;
  uint32_t state[80];
  long stack_canary;
  
  v0 = key[0];
  v1 = key[1];
  v2 = key[2];
  v3 = key[3];
  v4 = key[4];
  stack_canary = __stack_chk_guard; //fixed

  for (int i = 0; i < 0x40; i += 4) {
    uint32_t val = *(uint32_t *)(data + i); //fixed
    state[i / 4] = ((val >> 24) & 0xff) | ((val >> 8) & 0xff00) | ((val << 8) & 0xff0000) | (val << 24); //fixed
  }

  for (int i = 0; i < 0x10; i++) {
    uint32_t mix = state[i + 13] ^ state[i + 8] ^ state[i + 2] ^ state[i];
    state[i + 16] = (mix << 1) | (mix >> 31);
  }

  uint32_t a = v0, b = v1, c = v2, d = v3, e = v4;
  int i = 0;

  do {
    uint32_t temp_a = a;
    uint32_t temp_c = c;
    uint32_t temp_d = d;
    a = ((temp_a << 5) | (temp_a >> 27)) + 0x5a827999 + state[i] + ((temp_c ^ temp_d) & b ^ temp_d) + e;
    c = (b >> 2) | (b << 30);
    e = temp_d;
    d = temp_c;
    b = temp_a;
    i++;
  } while (i != 0x14);

  do {
    uint32_t temp_b = c;
    uint32_t temp_a = a;
    uint32_t temp_e = d;
    c = (temp_a >> 2) | (temp_a << 30);
    a = (temp_a ^ temp_b ^ temp_e) + 0x6ed9eba1 + ((temp_a << 5) | (temp_a >> 27)) + state[i] + d;
    d = temp_e;
    b = temp_b;
    temp_a = temp_a; // Logic cleanup
    i++;
  } while (i != 0x28);

  i = 0x28;
  do {
    uint32_t temp_b = b;
    uint32_t temp_a = a;
    uint32_t temp_c = c;
    uint32_t temp_d = (c >> 2) | (c << 30);
    a = ((temp_c | temp_b) & c | temp_c & temp_b) + ((temp_a << 5) | (temp_a >> 27)) + 0x8f1bbcdc + state[i] + e;
    e = temp_b;
    c = temp_a;
    b = temp_c;
    c = temp_d;
    i++;
  } while (i != 0x3c);

  do {
    uint32_t temp_e = b;
    uint32_t temp_a = a;
    uint32_t temp_b = c;
    c = (a >> 2) | (a << 30);
    a = (a ^ temp_b ^ temp_e) + 0xca62c1d6 + ((temp_a << 5) | (temp_a >> 27)) + state[i] + d;
    d = temp_e;
    b = temp_a;
    i++;
  } while (i != 0x50);

  key[0] = v0 + a; //fixed
  key[1] = v1 + b; //fixed
  key[2] = v2 + c; //fixed
  key[3] = v3 + d; //fixed
  key[4] = v4 + e; //fixed

  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail(); //fixed
  }
  return 0;
}
