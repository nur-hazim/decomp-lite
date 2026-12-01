void FUN_001010f9(float *param1, int param2) {
  int i, j;
  if (param2 == 10) {
    for (i = 0; i < 1024; i += 64) {
      for (j = 0; j < 8; j += 8) {
        float *reg0 = param1 + i + j;
        float *reg1 = param1 + i + j + 8;
        float *reg2 = param1 + i + j + 16;
        float *reg3 = param1 + i + j + 24;
        float *reg4 = param1 + i + j + 32;
        float *reg5 = param1 + i + j + 40;
        float *reg6 = param1 + i + j + 48;
        float *reg7 = param1 + i + j + 56;
        float reg8 = reg0[0];
        float reg9 = reg2[0];
        float reg10 = reg4[0];
        float reg11 = reg5[0];
        float reg12 = reg6[0];
        float reg13 = reg7[0];
        float reg14 = reg8;
        float reg15 = reg9;
        float reg16 = reg10;
        float reg17 = reg11;
        float reg18 = reg12;
        float reg19 = reg13;
        reg14 = vpermilps_avx(reg14, 0xA0);
        reg15 = vpermilps_avx(reg15, 0xF5);
        reg15 = vsubps_avx(reg14, reg15);
        reg14 = vaddsubps_avx(reg14, reg15);
        reg16 = vpermilps_avx(reg16, 0xA0);
        reg17 = vpermilps_avx(reg17, 0xF5);
        reg17 = vsubps_avx(reg16, reg17);
        reg16 = vaddsubps_avx(reg16, reg17);
        reg18 = vpermilps_avx(reg18, 0xA0);
        reg19 = vpermilps_avx(reg19, 0xF5);
        reg19 = vsubps_avx(reg18, reg19);
        reg18 = vaddsubps_avx(reg18, reg19);
        reg18 = vpermilps_avx(reg18, 0xA0);
        reg19 = vpermilps_avx(reg19, 0xF5);
        reg19 = vsubps_avx(reg18, reg19);
        reg18 = vaddsubps_avx(reg18, reg19);
        reg18 = vpermilps_avx(reg18, 0xA0);
        reg19 = vpermilps_avx(reg19, 0xF5);
        reg19 = vsubps_avx(reg18, reg19);
        reg18 = vaddsubps_avx(reg18, reg19);
        reg14 = vpermilps_avx(reg14, 0x44);
        reg15 = vpermilps_avx(reg15, 0xEE);
        reg15 = vsubps_avx(reg14, reg15);
        reg14 = vblendps_avx(reg14, reg15, 0xCC);
        reg14 = vaddsubps_avx(reg14, reg15);
        reg16 = vpermilps_avx(reg16, 0x44);
        reg17 = vpermilps_avx(reg17, 0xEE);
        reg17 = vsubps_avx(reg16, reg17);
        reg16 = vblendps_avx(reg16, reg17, 0xCC);
        reg16 = vaddsubps_avx(reg16, reg17);
        reg18 = vpermilps_avx(reg18, 0x44);
        reg19 = vpermilps_avx(reg19, 0xEE);
        reg19 = vsubps_avx(reg18, reg19);
        reg18 = vblendps_avx(reg18, reg19, 0xCC);
        reg18 = vaddsubps_avx(reg18, reg19);
        reg0[0] = reg14;
        reg1[0] = reg16;
        reg2[0] = reg18;
        reg3[0] = reg19;
      }
    }
    for (i = 0; i < 1024; i += 512) {
      for (j = 0; j < 64; j += 8) {
        float *reg0 = param1 + i + j;
        float *reg1 = param1 + i + j + 64;
        float *reg2 = param1 + i + j + 128;
        float *reg3 = param1 + i + j + 192;
        float *reg4 = param1 + i + j + 256;
        float *reg5 = param1 + i + j + 320;
        float *reg6 = param1 + i + j + 384;
        float *reg7 = param1 + i + j + 448;
        float reg8 = reg0[0];
        float reg9 = reg1[0];
        float reg10 = reg2[0];
        float reg11 = reg3[0];
        float reg12 = reg4[0];
        float reg13 = reg5[0];
        float reg14 = reg6[0];
        float reg15 = reg7[0];
        float reg16 = reg8;
        float reg17 = reg9;
        float reg18 = reg10;
        float reg19 = reg11;
        float reg20 = reg12;
        float reg21 = reg13;
        float reg22 = reg14;
        float reg23 = reg15;
        reg16 = vaddsubps_avx(reg16, reg17);
        reg18 = vaddsubps_avx(reg18, reg19);
        reg20 = vaddsubps_avx(reg20, reg21);
        reg22 = vaddsubps_avx(reg22, reg23);
        reg0[0] = reg16;
        reg1[0] = reg18;
        reg2[0] = reg20;
        reg3[0] = reg22;
      }
    }
    for (i = 0; i < 1024; i += 1024) {
      for (j = 0; j < 512; j += 8) {
        float *reg0 = param1 + i + j;
        float *reg1 = param1 + i + j + 512;
        float reg8 = reg0[0];
        float reg9 = reg1[0];
        float reg14 = reg8;
        float reg15 = reg9;
        reg14 = vaddsubps_avx(reg14, reg15);
        reg0[0] = reg14;
      }
    }
  }
}
