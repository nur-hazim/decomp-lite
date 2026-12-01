void tea_encrypt(uint32_t *data, uint32_t *key)
{
  uint32_t schedule[80];
  uint32_t v0, v1, v2, v3, v4;
  uint32_t sum;
  uint32_t i;

  v0 = key[0];
  v1 = key[1];
  v2 = key[2];
  v3 = key[3];
  v4 = key[4];

  for (i = 0; i < 16; i++) {
    uint32_t val = data[i];
    schedule[i] = ((val >> 24) & 0xff) | ((val << 24) & 0xff000000) | 
                  ((val & 0xff00) << 8) | ((val >> 8) & 0xff00);
  }

  for (i = 16; i < 80; i++) {
    uint32_t temp = schedule[i - 16] ^ schedule[i - 3] ^ schedule[i - 8] ^ schedule[i - 14];
    schedule[i] = (temp << 1) | (temp >> 31);
  }

  for (i = 0; i < 20; i++) {
    sum = (v0 << 5 | v0 >> 27) + ((~v1 & v3) | (v1 & v2)) + v4;
    v4 = v3;
    v3 = v2;
    v2 = (v1 >> 2) | (v1 << 30);
    v1 = v0;
    v0 = schedule[i] + sum + 0x5a827999;
  }

  for (; i < 40; i++) {
    sum = (v0 << 5 | v0 >> 27) + (v1 ^ v2 ^ v3) + v4;
    v4 = v3;
    v3 = v2;
    v2 = (v1 >> 2) | (v1 << 30);
    v1 = v0;
    v0 = schedule[i] + sum + 0x6ed9eba1;
  }

  for (; i < 60; i++) {
    sum = (v0 << 5 | v0 >> 27) + ((v2 & v3) | ((v2 | v3) & v1)) + v4;
    v4 = v3;
    v3 = v2;
    v2 = (v1 >> 2) | (v1 << 30);
    v1 = v0;
    v0 = schedule[i] + sum + 0x8f1bbcdc;
  }

  for (; i < 80; i++) {
    sum = (v0 << 5 | v0 >> 27) + (v1 ^ v2 ^ v3) + v4;
    v4 = v3;
    v3 = v2;
    v2 = (v1 >> 2) | (v1 << 30);
    v1 = v0;
    v0 = schedule[i] + sum + 0xca62c1d6;
  }

  key[0] += v0;
  key[1] += v1;
  key[2] += v2;
  key[3] += v3;
  key[4] += v4;
} //fixed
