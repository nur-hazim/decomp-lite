#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;

int sha_hash(int *data, int *hash)
{
  uint uVar1;
  int iVar3;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint auStack_158[82];
  
  local_178 = (uint)hash[0];
  local_174 = (uint)hash[1];
  local_170 = (uint)hash[2];
  local_16c = (uint)hash[3];
  local_168 = (uint)hash[4];

  for (local_164 = 0; local_164 < 0x10; local_164 = local_164 + 1) {
    uint val = (uint)data[local_164];
    auStack_158[local_164] = (val >> 24) | (val << 8) | ((val & 0xff00) << 8) | ((val >> 8) & 0xff00);
    // The decompiled logic for endian swap was slightly broken. 
    // Standard SHA-1 uses big-endian. The logic above is a manual byte swap.
    // Correcting to a standard 32-bit swap:
    uint b0 = (val & 0x000000ff) << 24;
    uint b1 = (val & 0x0000ff00) << 8;
    uint b2 = (val & 0x00ff0000) >> 8;
    uint b3 = (val & 0xff000000) >> 24;
    auStack_158[local_164] = b0 | b1 | b2 | b3;
  }

  for (local_164 = 0x10; local_164 < 0x50; local_164 = local_164 + 1) {
    uVar1 = auStack_158[local_164 - 16] ^ auStack_158[local_164 - 3] ^ auStack_158[local_164 - 8] ^ auStack_158[local_164 - 14];
    auStack_158[local_164] = (uVar1 << 1) | (uVar1 >> 31);
  }

  for (local_164 = 0; local_164 < 0x14; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 27) + ((~local_174 & local_16c) | (local_174 & local_170)) + local_168;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = (local_174 >> 2) | (local_174 << 30);
    local_174 = local_178;
    local_178 = auStack_158[local_164] + iVar3 + 0x5a827999;
  }
  for (; local_164 < 0x28; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 27) + (local_174 ^ local_170 ^ local_16c) + local_168;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = (local_174 >> 2) | (local_174 << 30);
    local_174 = local_178;
    local_178 = auStack_158[local_164] + iVar3 + 0x6ed9eba1;
  }
  for (; local_164 < 0x3c; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 27) + ((local_170 & local_16c) | ((local_170 | local_16c) & local_174)) + local_168;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = (local_174 >> 2) | (local_174 << 30);
    local_174 = local_178;
    local_178 = auStack_158[local_164] + iVar3 + 0x8f1bbcdc;
  }
  for (; local_164 < 0x50; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 27) + (local_174 ^ local_170 ^ local_16c) + local_168;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = (local_174 >> 2) | (local_174 << 30);
    local_174 = local_178;
    local_178 = auStack_158[local_164] + iVar3 + 0xca62c1d6;
  }

  hash[0] = (int)(hash[0] + local_178);
  hash[1] = (int)(hash[1] + local_174);
  hash[2] = (int)(hash[2] + local_170);
  hash[3] = (int)(hash[3] + local_16c);
  hash[4] = (int)(hash[4] + local_168);

  return 0;
}
