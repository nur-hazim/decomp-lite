
undefined8 FUN_0010118e(long param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long in_FS_OFFSET;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint auStack_158 [82];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_178 = *param_2;
  local_174 = param_2[1];
  local_170 = param_2[2];
  local_16c = param_2[3];
  local_168 = param_2[4];
  for (local_164 = 0; local_164 < 0x10; local_164 = local_164 + 1) {
    auStack_158[local_164] =
         *(uint *)(param_1 + (ulong)local_164 * 4) >> 0x18 |
         *(int *)(param_1 + (ulong)local_164 * 4) << 0x18 |
         (*(uint *)(param_1 + (ulong)local_164 * 4) & 0xff00) << 8 |
         *(int *)(param_1 + (ulong)local_164 * 4) >> 8 & 0xff00U;
  }
  for (local_164 = 0x10; local_164 < 0x50; local_164 = local_164 + 1) {
    uVar1 = auStack_158[local_164 - 0x10] ^
            auStack_158[local_164 - 3] ^ auStack_158[local_164 - 8] ^ auStack_158[local_164 - 0xe];
    auStack_158[local_164] = uVar1 << 1 | (uint)((int)uVar1 < 0);
  }
  for (local_164 = 0; local_164 < 0x14; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 0x1b) + (~local_174 & local_16c | local_174 & local_170)
            + local_168;
    uVar2 = (ulong)local_164;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = local_174 >> 2 | local_174 << 0x1e;
    local_174 = local_178;
    local_178 = auStack_158[uVar2] + iVar3 + 0x5a827999;
  }
  for (; local_164 < 0x28; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 0x1b) + (local_174 ^ local_170 ^ local_16c) + local_168;
    uVar2 = (ulong)local_164;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = local_174 >> 2 | local_174 << 0x1e;
    local_174 = local_178;
    local_178 = auStack_158[uVar2] + iVar3 + 0x6ed9eba1;
  }
  for (; local_164 < 0x3c; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 0x1b) +
            (local_170 & local_16c | (local_170 | local_16c) & local_174) + local_168;
    uVar2 = (ulong)local_164;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = local_174 >> 2 | local_174 << 0x1e;
    local_174 = local_178;
    local_178 = auStack_158[uVar2] + iVar3 + 0x8f1bbcdc;
  }
  for (; local_164 < 0x50; local_164 = local_164 + 1) {
    iVar3 = (local_178 << 5 | local_178 >> 0x1b) + (local_174 ^ local_170 ^ local_16c) + local_168;
    uVar2 = (ulong)local_164;
    local_168 = local_16c;
    local_16c = local_170;
    local_170 = local_174 >> 2 | local_174 << 0x1e;
    local_174 = local_178;
    local_178 = auStack_158[uVar2] + iVar3 + 0xca62c1d6;
  }
  *param_2 = local_178 + *param_2;
  param_2[1] = param_2[1] + local_174;
  param_2[2] = param_2[2] + local_170;
  param_2[3] = param_2[3] + local_16c;
  param_2[4] = param_2[4] + local_168;
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

