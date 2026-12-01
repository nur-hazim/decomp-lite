struct hash_t sub_1215(char *s)
{
 struct hash_t ret;
 if (s == NULL || *s == '\0') {
  ret.len = 0;
  ret.data = NULL;
  return ret;
 }

 int i;
 int sin[64];
 for (i = 0; i < 64; i++)
  sin[i] = (int)(128.0 * fabs(sin(i + 1)));

 size_t len = strlen(s);
 size_t len_bytes = len * 8;
 size_t len_bytes_padded = (len + 9) + (64 - ((len + 9) % 64)) % 64;

 char *s_padded = malloc(len_bytes_padded);
 if (s_padded == NULL) {
  ret.len = 0;
  ret.data = NULL;
  return ret;
 }

 memcpy(s_padded, s, len);
 s_padded[len] = 0x80;
 memset(s_padded + len + 1, 0, len_bytes_padded - len - 9);

 for (i = 0; i < 8; i++)
  s_padded[len_bytes_padded - 8 + i] = (len_bytes >> (i * 8)) & 0xff;

 unsigned int a = 0x67452301;
 unsigned int b = 0xefcdab89;
 unsigned int c = 0x98badcfe;
 unsigned int d = 0x10325476;

 unsigned int f, k, temp;
 int j;
 for (j = 0; j < len_bytes_padded; j += 64) {
  unsigned int w[80];
  for (i = 0; i < 16; i++)
   w[i] = (s_padded[j + i * 4] << 24) | (s_padded[j + i * 4 + 1] << 16) | (s_padded[j + i * 4 + 2] << 8) | s_padded[j + i * 4 + 3];

  for (i = 16; i < 80; i++) {
   if (i < 40) {
    f = (b & c) | ((~b) & d);
    k = i;
   } else if (i < 60) {
    f = (b & d) | (c & (~d));
    k = (5 * i + 1) % 16;
   } else {
    f = b ^ c ^ d;
    k = (3 * i + 5) % 16;
   }

   temp = d;
   d = c;
   c = b;
   b = b + left_rotate(a + f + sin[i] + w[k], s_rot[i]);
   a = temp;
  }

  a += temp;
 }

 free(s_padded);

 char *hash = malloc(33);
 if (hash == NULL) {
  ret.len = 0;
  ret.data = NULL;
  return ret;
 }

 unsigned int h[4] = { a, b, c, d };
 int k = 0;
 for (i = 0; i < 4; i++) {
  unsigned int hh = h[i];
  for (j = 0; j < 4; j++) {
   sprintf(hash + k, "%02x", (hh >> (j * 8)) & 0xff);
   k += 2;
  }
 }
 hash[32] = '\0';

 ret.len = 4;
 ret.data = hash;
 ret.len_bytes = 32;
 return ret;
}
