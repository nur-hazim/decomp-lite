undefined8 * md5_custom_hash(undefined8 *output_struct, char *input_string)
{
  int i;
  size_t __n, __size;
  void *pvVar8;
  // MD5 Initial State (A, B, C, D)
  uint local_21c = 0x67452301, local_218 = 0xefcdab89, local_214 = 0x98badcfe, local_210 = 0x10325476;
  uint uA, uB, uC, uD;
  uint local_168[16];
  int aiStack_128[64];
  int local_200, local_204;

  // Handle empty or null input string
  if (!param_2 || *param_2 == '\0') {
    memset(param_1, 0, 7 * sizeof(undefined8));
    return param_1;
  }

  // Generate custom constants/S-box based on sine function
  for (i = 0; i < 64; i++) {
    aiStack_128[i] = (int)(long)(DAT_00102020 * (double)((ulong)sin((double)(i + 1)) & DAT_00102010));
  }

  // Calculate padding size to align to 64-byte blocks
  __n = strlen(param_2);
  __size = __n + (0x77U - (int)__n & 0x3f) + 9;
  pvVar8 = malloc(__size);

  if (!pvVar8) {
    memset(param_1, 0, 7 * sizeof(undefined8));
    return param_1;
  }

  // MD5 Padding: Append 0x80, then zeros
  memcpy(pvVar8, param_2, __n);
  ((undefined1 *)pvVar8)[__n] = 0x80;
  memset((undefined1 *)pvVar8 + __n + 1, 0, (__size - __n) - 9);

  // Append original length in bits as a 64-bit little-endian integer
  for (i = 0; i < 8; i++) {
    ((char *)pvVar8)[__size - 8 + i] = (char)((__n << 3) >> ((i << 3) & 0x3f));
  }

  // Process the message in 64-byte chunks
  for (size_t offset = 0; offset < __size; offset += 64) {
    // Load current block into 16 32-bit words
    for (i = 0; i < 16; i++) {
      uint *p = (uint *)((char *)pvVar8 + offset + (i << 2));
      local_168[i] = *p;
    }

    uA = local_21c; uB = local_218; uC = local_214; uD = local_210;

    // Main MD5-like compression loop (64 rounds)
    for (i = 0; i < 64; i++) {
      if (i < 16) { // Round 1
        local_204 = ~local_218 & local_210 | local_218 & local_214;
        local_200 = i;
      } else if (i < 32) { // Round 2
        local_204 = ~local_210 & local_214 | local_218 & local_210;
        local_200 = (i * 5 + 1) % 16;
      } else if (i < 48) { // Round 3
        local_204 = local_218 ^ local_214 ^ local_210;
        local_200 = (i * 3 + 5) % 16;
      } else { // Round 4
        local_204 = (~local_210 | local_218) ^ local_214;
        local_200 = (i * 7) % 16;
      }

      uint temp = local_210;
      local_210 = local_214;
      local_214 = local_218;
      // Update state using a non-linear function (FUN_001011f9) and constants
      local_218 += FUN_001011f9(local_168[local_200] + local_21c + local_204 + aiStack_128[i], *(undefined4 *)(&DAT_00102040 + i * 4));
      local_21c = temp;
    }
    // Add current block result to the running total
    local_21c += uA; local_218 += uB; local_214 += uC; local_210 += uD;
  }

  free(pvVar8);
  // Allocate memory for the final hex string representation
  pvVar8 = malloc(0x21);
  if (!pvVar8) {
    memset(param_1, 0, 7 * sizeof(undefined8));
    return param_1;
  }

  // Convert the 4 state variables into a 32-character hex string
  uint results[4] = {local_21c, local_218, local_214, local_210};
  char *out = (char *)pvVar8;
  for (i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      sprintf(out, "%02x", (results[i] >> (j << 3)) & 0xff);
      out += 2;
    }
  }
  *out = 0;

  // Pack the result string into the output structure
  memset(param_1, 0, 7 * sizeof(undefined8));
  ((undefined8 *)param_1)[0] = (undefined8){. _0_4_ = 4};
  param_1[3] = pvVar8;
  param_1[4] = 0x20;

  return param_1;
}
