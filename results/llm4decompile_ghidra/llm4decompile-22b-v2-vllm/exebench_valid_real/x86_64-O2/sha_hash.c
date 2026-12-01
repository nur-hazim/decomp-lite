int FUN_00101180(uint8_t *input, uint32_t *state)
{
 uint32_t A, B, C, D, E;
 uint32_t temp;
 uint32_t W[80];
 int i, t;

 A = state[0];
 B = state[1];
 C = state[2];
 D = state[3];
 E = state[4];

 for (i = 0; i < 16; i++) {
  temp = input[i * 4] << 24;
  temp |= input[i * 4 + 1] << 16;
  temp |= input[i * 4 + 2] << 8;
  temp |= input[i * 4 + 3];
  W[i] = temp;
 }

 for (i = 16; i < 80; i++) {
  temp = W[i - 3] ^ W[i - 8] ^ W[i - 14] ^ W[i - 16];
  W[i] = (((temp) << (1)) | ((temp) >> (32 - (1)))) & 0xffffffffL;
 }

 for (t = 0; t < 20; t++) {
  temp = (((A) << (5)) | ((A) >> (32 - (5)))) & 0xffffffffL;
  temp += (D ^ (B & (C ^ D))) + E + W[t] + 0x5a827999L;
  E = D;
  D = C;
  C = (((B) << (30)) | ((B) >> (32 - (30)))) & 0xffffffffL;
  B = A;
  A = temp;
 }

 for (t = 20; t < 40; t++) {
  temp = (((A) << (5)) | ((A) >> (32 - (5)))) & 0xffffffffL;
  temp += (B ^ C ^ D) + E + W[t] + 0x6ed9eba1L;
  E = D;
  D = C;
  C = (((B) << (30)) | ((B) >> (32 - (30)))) & 0xffffffffL;
  B = A;
  A = temp;
 }

 for (t = 40; t < 60; t++) {
  temp = (((A) << (5)) | ((A) >> (32 - (5)))) & 0xffffffffL;
  temp += ((B & C) | (D & (B | C))) + E + W[t] + 0x8f1bbcdcL;
  E = D;
  D = C;
  C = (((B) << (30)) | ((B) >> (32 - (30)))) & 0xffffffffL;
  B = A;
  A = temp;
 }

 for (t = 60; t < 80; t++) {
  temp = (((A) << (5)) | ((A) >> (32 - (5)))) & 0xffffffffL;
  temp += (B ^ C ^ D) + E + W[t] + 0xca62c1d6L;
  E = D;
  D = C;
  C = (((B) << (30)) | ((B) >> (32 - (30)))) & 0xffffffffL;
  B = A;
  A = temp;
 }

 state[0] += A;
 state[1] += B;
 state[2] += C;
 state[3] += D;
 state[4] += E;

 return 0;
}
