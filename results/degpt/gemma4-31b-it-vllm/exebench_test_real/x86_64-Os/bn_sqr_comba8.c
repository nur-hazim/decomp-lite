\*
void FUN_001010f9(ulong *param_1, ulong *param_2)
{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;

  /* Extract low and high 16-bit words from param_2[0] */
  uVar6 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar4 = uVar6 * uVar5;
  iVar8 = (int)uVar6;
  iVar1 = (int)uVar5;
  
  /* Calculate squared components and store in param_1[0] */
  uVar5 = uVar4 * 0x20000 & 0x1fffe0000;
  uVar6 = (ulong)(uint)(iVar8 * iVar8 + (int)uVar5);
  *param_1 = uVar6;
  
  /* Intermediate carry and accumulation for param_1[1] */
  uVar10 = (int)(uVar4 >> 0xf) + iVar1 * iVar1 + (uint)(uVar6 < uVar5);
  uVar6 = *param_2 & 0xffff;
  uVar13 = param_2[1] & 0xffff;
  uVar4 = *param_2 >> 0x10 & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  
  /* Cross-multiplication of param_2[0] and param_2[1] */
  uVar9 = uVar6 * uVar5;
  lVar2 = uVar5 * uVar4;
  uVar3 = (int)uVar13 * (int)uVar4 + (int)uVar9;
  if (uVar3 < uVar9) lVar2 = lVar2 + 0x10000;
  uVar4 = uVar13 * uVar6 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar4 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Handle sign and overflow for the second output element */
  uVar7 = (uint)(uVar5 >> 0x1f) & 1;
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar3 = (int)uVar4 * 2;
  if ((CARRY4(uVar3, uVar10)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar7 = uVar7 + 1;
    uVar5 = 0x100000000;
  }
  param_1[1] = (ulong)(uVar3 + uVar10);

  /* Process param_2[1] squared components */
  uVar9 = param_2[1] & 0xffff;
  uVar4 = param_2[1] >> 0x10 & 0xffff;
  uVar6 = uVar9 * uVar4;
  iVar8 = (int)uVar9;
  uVar9 = uVar6 * 0x20000 & 0x1fffe0000;
  uVar3 = iVar8 * iVar8 + (int)uVar9;
  uVar12 = (int)uVar5 + uVar3;
  
  /* Cross-multiplication of param_2[0] and param_2[2] */
  uVar13 = *param_2 & 0xffff;
  uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar12 < (ulong)uVar3);
  uVar10 = (int)uVar4 + uVar7 + ((uVar5 & 0xffffffff) < uVar5);
  uVar6 = param_2[2] & 0xffff;
  uVar9 = *param_2 >> 0x10 & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Final accumulation for param_1[2] */
  iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  param_1[2] = (ulong)(uVar3 + uVar12);

  /* Cross-multiplication of param_2[0] and param_2[3] */
  uVar9 = *param_2 & 0xffff;
  uVar11 = param_2[3] & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[3] >> 0x10 & 0xffff;
  uVar13 = uVar9 * uVar4;
  lVar2 = uVar4 * uVar6;
  uVar3 = (int)uVar11 * (int)uVar6 + (int)uVar13;
  if (uVar3 < uVar13) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling for param_1[3] */
  uVar7 = (uint)(uVar4 >> 0x1f) & 1;
  uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar10;
  if ((CARRY4(uVar3, uVar10)) && (uVar4 = uVar4 + 1, (int)uVar4 == 0)) {
    uVar7 = uVar7 + 1;
    uVar4 = 0x100000000;
  }
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);

  /* Cross-multiplication of param_2[1] and param_2[2] */
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[2] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Final accumulation for param_1[3] */
  iVar8 = (uVar7 + (uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  param_1[3] = (ulong)(uVar3 + uVar12);

  /* Process param_2[2] squared components */
  uVar9 = param_2[2] & 0xffff;
  uVar4 = param_2[2] >> 0x10 & 0xffff;
  uVar6 = uVar9 * uVar4;
  iVar1 = (int)uVar9;
  uVar9 = uVar6 * 0x20000 & 0x1fffe0000;
  uVar3 = iVar1 * iVar1 + (int)uVar9;
  uVar7 = uVar10 + uVar3;
  uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar7 < (ulong)uVar3);
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);

  /* Cross-multiplication of param_2[1] and param_2[3] */
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[3] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling for param_1[4] */
  iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar7;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;

  /* Cross-multiplication of param_2[0] and param_2[4] */
  uVar13 = *param_2 & 0xffff;
  uVar6 = param_2[4] & 0xffff;
  uVar9 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[4] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Final accumulation for param_1[4] */
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  param_1[4] = (ulong)(uVar3 + uVar12);

  /* Cross-multiplication of param_2[0] and param_2[5] */
  uVar9 = *param_2 & 0xffff;
  uVar11 = param_2[5] & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[5] >> 0x10 & 0xffff;
  uVar13 = uVar9 * uVar4;
  lVar2 = uVar4 * uVar6;
  uVar3 = (int)uVar11 * (int)uVar6 + (int)uVar13;
  if (uVar3 < uVar13) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling for param_1[5] */
  uVar7 = (uint)(uVar4 >> 0x1f) & 1;
  uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar10;
  if ((CARRY4(uVar3, uVar10)) && (uVar4 = uVar4 + 1, (int)uVar4 == 0)) {
    uVar7 = uVar7 + 1;
    uVar4 = 0x100000000;
  }
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);

  /* Cross-multiplication of param_2[1] and param_2[4] */
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[4] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling for param_1[5] */
  iVar8 = (uVar7 + (uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar7 = uVar3 + uVar12;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;

  /* Cross-multiplication of param_2[2] and param_2[3] */
  uVar13 = param_2[2] & 0xffff;
  uVar6 = param_2[3] & 0xffff;
  uVar9 = param_2[2] >> 0x10 & 0xffff;
  uVar4 = param_2[3] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Final accumulation for param_1[5] */
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  param_1[5] = (ulong)(uVar3 + uVar7);

  /* Process param_2[3] squared components */
  uVar9 = param_2[3] & 0xffff;
  uVar4 = param_2[3] >> 0x10 & 0xffff;
  uVar6 = uVar9 * uVar4;
  iVar1 = (int)uVar9;
  uVar9 = uVar6 * 0x20000 & 0x1fffe0000;
  uVar3 = iVar1 * iVar1 + (int)uVar9;
  uVar7 = uVar10 + uVar3;
  uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar7 < (ulong)uVar3);
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);

  /* Cross-multiplication of param_2[1] and param_2[5] */
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[5] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling for param_1[6] */
  iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar7;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;

  /* Cross-multiplication of param_2[1] and param_2[7] */
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[7] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar4 = param_2[7] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling for param_1[6] */
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar7 = uVar3 + uVar12;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;

  /* Cross-multiplication of param_2[0] and param_2[6] */
  uVar13 = *param_2 & 0xffff;
  uVar6 = param_2[6] & 0xffff;
  uVar9 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[6] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Final accumulation for param_1[6] */
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  param_1[6] = (ulong)(uVar3 + uVar7);

  /* Cross-multiplication of param_2[0] and param_2[7] */
  uVar9 = *param_2 & 0xffff;
  uVar11 = param_2[7] & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[7] >> 0x10 & 0xffff;
  uVar13 = uVar9 * uVar4;
  lVar2 = uVar4 * uVar6;
  uVar3 = (int)uVar11 * (int)uVar6 + (int)uVar13;
  if (uVar3 < uVar13) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling for subsequent calculations */
  uVar7 = (uint)(uVar4 >> 0x1f) & 1;
  uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar10;
  if ((CARRY4(uVar3, uVar10)) && (uVar4 = uVar4 + 1, (int)uVar4 == 0)) {
    uVar7 = uVar7 + 1;
    uVar4 = 0x100000000;
  }
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);

  /* Cross-multiplication of param_2[1] and param_2[6] */
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[6] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  
  /* Carry and sign handling */
  iVar8 = (uVar7 + (uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar7 = uVar3 + uVar12;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;

  /* Cross-multiplication of param_2[2] and param_2[5] */
  uVar13 = param_2[2] & 0xffff;
  u*\ 
 

void FUN_001010f9(ulong *param_1, ulong *param_2)
{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;

  uVar6 = *param_2 & 0xffff;
  uVar5 = *param_2 >> 0x10 & 0xffff;
  uVar4 = uVar6 * uVar5;
  iVar8 = (int)uVar6;
  iVar1 = (int)uVar5;
  uVar5 = uVar4 * 0x20000 & 0x1fffe0000;
  uVar6 = (ulong)(uint)(iVar8 * iVar8 + (int)uVar5);
  *param_1 = uVar6;
  uVar10 = (int)(uVar4 >> 0xf) + iVar1 * iVar1 + (uint)(uVar6 < uVar5);
  uVar6 = *param_2 & 0xffff;
  uVar13 = param_2[1] & 0xffff;
  uVar4 = *param_2 >> 0x10 & 0xffff;
  uVar5 = param_2[1] >> 0x10 & 0xffff;
  uVar9 = uVar6 * uVar5;
  lVar2 = uVar5 * uVar4;
  uVar3 = (int)uVar13 * (int)uVar4 + (int)uVar9;
  if (uVar3 < uVar9) lVar2 = lVar2 + 0x10000;
  uVar4 = uVar13 * uVar6 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar4 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  uVar7 = (uint)(uVar5 >> 0x1f) & 1;
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar4 & 0x80000000) == 0);
  uVar3 = (int)uVar4 * 2;
  if ((CARRY4(uVar3, uVar10)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    uVar7 = uVar7 + 1;
    uVar5 = 0x100000000;
  }
  param_1[1] = (ulong)(uVar3 + uVar10);
  uVar9 = param_2[1] & 0xffff;
  uVar4 = param_2[1] >> 0x10 & 0xffff;
  uVar6 = uVar9 * uVar4;
  iVar8 = (int)uVar9;
  uVar9 = uVar6 * 0x20000 & 0x1fffe0000;
  uVar3 = iVar8 * iVar8 + (int)uVar9;
  uVar12 = (int)uVar5 + uVar3;
  uVar13 = *param_2 & 0xffff;
  uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar12 < (ulong)uVar3);
  uVar10 = (int)uVar4 + uVar7 + ((uVar5 & 0xffffffff) < uVar5);
  uVar6 = param_2[2] & 0xffff;
  uVar9 = *param_2 >> 0x10 & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  param_1[2] = (ulong)(uVar3 + uVar12);
  uVar9 = *param_2 & 0xffff;
  uVar11 = param_2[3] & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[3] >> 0x10 & 0xffff;
  uVar13 = uVar9 * uVar4;
  lVar2 = uVar4 * uVar6;
  uVar3 = (int)uVar11 * (int)uVar6 + (int)uVar13;
  if (uVar3 < uVar13) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  uVar7 = (uint)(uVar4 >> 0x1f) & 1;
  uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar10;
  if ((CARRY4(uVar3, uVar10)) && (uVar4 = uVar4 + 1, (int)uVar4 == 0)) {
    uVar7 = uVar7 + 1;
    uVar4 = 0x100000000;
  }
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[2] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[2] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (uVar7 + (uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  param_1[3] = (ulong)(uVar3 + uVar12);
  uVar9 = param_2[2] & 0xffff;
  uVar4 = param_2[2] >> 0x10 & 0xffff;
  uVar6 = uVar9 * uVar4;
  iVar1 = (int)uVar9;
  uVar9 = uVar6 * 0x20000 & 0x1fffe0000;
  uVar3 = iVar1 * iVar1 + (int)uVar9;
  uVar7 = uVar10 + uVar3;
  uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar7 < (ulong)uVar3);
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[3] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[3] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar7;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  uVar13 = *param_2 & 0xffff;
  uVar6 = param_2[4] & 0xffff;
  uVar9 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[4] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  param_1[4] = (ulong)(uVar3 + uVar12);
  uVar9 = *param_2 & 0xffff;
  uVar11 = param_2[5] & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[5] >> 0x10 & 0xffff;
  uVar13 = uVar9 * uVar4;
  lVar2 = uVar4 * uVar6;
  uVar3 = (int)uVar11 * (int)uVar6 + (int)uVar13;
  if (uVar3 < uVar13) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  uVar7 = (uint)(uVar4 >> 0x1f) & 1;
  uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar10;
  if ((CARRY4(uVar3, uVar10)) && (uVar4 = uVar4 + 1, (int)uVar4 == 0)) {
    uVar7 = uVar7 + 1;
    uVar4 = 0x100000000;
  }
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[4] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[4] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (uVar7 + (uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar7 = uVar3 + uVar12;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  uVar13 = param_2[2] & 0xffff;
  uVar6 = param_2[3] & 0xffff;
  uVar9 = param_2[2] >> 0x10 & 0xffff;
  uVar4 = param_2[3] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  param_1[5] = (ulong)(uVar3 + uVar7);
  uVar9 = param_2[3] & 0xffff;
  uVar4 = param_2[3] >> 0x10 & 0xffff;
  uVar6 = uVar9 * uVar4;
  iVar1 = (int)uVar9;
  uVar9 = uVar6 * 0x20000 & 0x1fffe0000;
  uVar3 = iVar1 * iVar1 + (int)uVar9;
  uVar7 = uVar10 + uVar3;
  uVar4 = uVar4 * uVar4 + (uVar6 >> 0xf) + (ulong)(uVar3 < uVar9) + (ulong)((ulong)uVar7 < (ulong)uVar3);
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[5] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[5] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = ((uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar7;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[7] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar4 = param_2[7] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar7 = uVar3 + uVar12;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  uVar13 = *param_2 & 0xffff;
  uVar6 = param_2[6] & 0xffff;
  uVar9 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[6] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  param_1[6] = (ulong)(uVar3 + uVar7);
  uVar9 = *param_2 & 0xffff;
  uVar11 = param_2[7] & 0xffff;
  uVar6 = *param_2 >> 0x10 & 0xffff;
  uVar4 = param_2[7] >> 0x10 & 0xffff;
  uVar13 = uVar9 * uVar4;
  lVar2 = uVar4 * uVar6;
  uVar3 = (int)uVar11 * (int)uVar6 + (int)uVar13;
  if (uVar3 < uVar13) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar11 * uVar9 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  uVar7 = (uint)(uVar4 >> 0x1f) & 1;
  uVar4 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar10;
  if ((CARRY4(uVar3, uVar10)) && (uVar4 = uVar4 + 1, (int)uVar4 == 0)) {
    uVar7 = uVar7 + 1;
    uVar4 = 0x100000000;
  }
  uVar10 = (int)uVar4 + iVar8 + (uint)(uVar10 < uVar5);
  uVar13 = param_2[1] & 0xffff;
  uVar6 = param_2[6] & 0xffff;
  uVar9 = param_2[1] >> 0x10 & 0xffff;
  uVar5 = param_2[6] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar5;
  lVar2 = uVar5 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar5 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (uVar7 + (uVar10 < uVar4) + 1) - (uint)((uVar5 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar5 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar7 = uVar3 + uVar12;
  if ((CARRY4(uVar3, uVar12)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = (int)uVar5 + uVar10;
  uVar13 = param_2[2] & 0xffff;
  uVar6 = param_2[5] & 0xffff;
  uVar9 = param_2[2] >> 0x10 & 0xffff;
  uVar4 = param_2[5] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(uVar3 * 0x10000);
  uVar4 = lVar2 + (ulong)(uVar3 >> 0x10) + (ulong)((uVar6 & 0xffffffff) < (ulong)(uVar3 * 0x10000));
  iVar8 = (iVar8 + (uint)(uVar10 < uVar5) + 1) - (uint)((uVar4 & 0x80000000) == 0);
  uVar5 = ((ulong)(uint)((int)uVar4 * 2) + 1) - (ulong)((uVar6 & 0x80000000) == 0);
  uVar3 = (int)uVar6 * 2;
  uVar12 = uVar3 + uVar7;
  if ((CARRY4(uVar3, uVar7)) && (uVar5 = uVar5 + 1, (int)uVar5 == 0)) {
    iVar8 = iVar8 + 1;
    uVar5 = 0x100000000;
  }
  uVar10 = uVar10 + (int)uVar5;
  uVar13 = param_2[3] & 0xffff;
  uVar6 = param_2[4] & 0xffff;
  uVar9 = param_2[3] >> 0x10 & 0xffff;
  uVar4 = param_2[4] >> 0x10 & 0xffff;
  uVar11 = uVar13 * uVar4;
  lVar2 = uVar4 * uVar9;
  uVar3 = (int)uVar6 * (int)uVar9 + (int)uVar11;
  if (uVar3 < uVar11) lVar2 = lVar2 + 0x10000;
  uVar6 = uVar6 * uVar13 + (ulong)(u
