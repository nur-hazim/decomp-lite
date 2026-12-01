void fast_fourier_transform(float **data, int stage)
{
  float *temp_a;
  float *temp_b;
  float *temp_c;
  float *temp_d;
  float *temp_e;
  float *temp_f;
  float *temp_g;
  float *temp_h;
  float *res_a;
  float *res_b;
  float *res_c;
  float *res_d;
  float *res_e;
  float *res_f;
  float *res_g;
  float *res_h;
  float *sum_ab;
  float *diff_ab;
  float *sum_cd;
  float *diff_cd;
  float *sum_ef;
  float *diff_ef;
  float *sum_gh;
  float *diff_gh;
  float *sum_ac;
  float *diff_ac;
  float *sum_bd;
  float *diff_bd;
  float *sum_ae;
  float *diff_ae;
  float *sum_bf;
  float *diff_bf;
  float *sum_ag;
  float *diff_ag;
  float *sum_bh;
  float *diff_bh;
  float *sum_final_a;
  float *diff_final_a;
  float *sum_final_b;
  float *diff_final_b;
  float *sum_final_c;
  float *diff_final_c;
  float *sum_final_d;
  float *diff_final_d;

  if (stage == 13) {
    float **ptr = data;
    do {
      temp_a = ptr[0];
      temp_b = ptr[1];
      temp_c = ptr[2];
      temp_d = ptr[3];
      temp_e = ptr[4];
      temp_f = ptr[5];
      temp_g = ptr[6];
      temp_h = ptr[7];

      res_a = vpermilps_avx(*ptr, 0xa0);
      res_b = vpermilps_avx(*ptr, 0xf5);
      res_b = vsubps_avx(0.0f, res_b); //fixed I6
      res_a = vaddsubps_avx(res_a, res_b);

      res_b = vpermilps_avx(temp_b, 0xa0);
      temp_b = vpermilps_avx(temp_b, 0xf5);
      temp_b = vsubps_avx(0.0f, temp_b); //fixed I6
      temp_b = vaddsubps_avx(res_b, temp_b);

      res_b = vpermilps_avx(temp_c, 0xa0);
      temp_c = vpermilps_avx(temp_c, 0xf5);
      temp_c = vsubps_avx(0.0f, temp_c); //fixed I6
      temp_c = vaddsubps_avx(res_b, temp_c);

      res_b = vpermilps_avx(temp_d, 0xa0);
      temp_d = vpermilps_avx(temp_d, 0xf5);
      temp_d = vsubps_avx(0.0f, temp_d); //fixed I6
      temp_d = vaddsubps_avx(res_b, temp_d);

      res_b = vpermilps_avx(temp_e, 0xa0);
      temp_e = vpermilps_avx(temp_e, 0xf5);
      temp_e = vsubps_avx(0.0f, temp_e); //fixed I6
      temp_e = vaddsubps_avx(res_b, temp_e);

      res_b = vpermilps_avx(temp_f, 0xa0);
      temp_f = vpermilps_avx(temp_f, 0xf5);
      temp_f = vsubps_avx(0.0f, temp_f); //fixed I6
      temp_f = vaddsubps_avx(res_b, temp_f);

      res_b = vpermilps_avx(temp_g, 0xa0);
      temp_g = vpermilps_avx(temp_g, 0xf5);
      temp_g = vsubps_avx(0.0f, temp_g); //fixed I6
      temp_g = vaddsubps_avx(res_b, temp_g);

      res_b = vpermilps_avx(temp_h, 0xa0);
      temp_h = vpermilps_avx(temp_h, 0xf5);
      temp_h = vsubps_avx(0.0f, temp_h); //fixed I6
      temp_h = vaddsubps_avx(res_b, temp_h);

      res_b = vpermilps_avx(res_a, 0x44);
      res_c = vpermilps_avx(res_a, 0xee);
      res_d = vsubps_avx(0.0f, res_c); //fixed I2
      res_d = vblendps_avx(res_c, res_d, 0xcc);
      res_c = vaddps_avx(res_d, res_b); //fixed I1

      res_b = vpermilps_avx(temp_b, 0x44);
      res_c = vpermilps_avx(temp_b, 0xee);
      res_d = vsubps_avx(0.0f, res_c); //fixed I2
      res_d = vblendps_avx(res_c, res_d, 0xcc);
      res_e = vaddps_avx(res_d, res_b); //fixed I1

      res_b = vpermilps_avx(temp_c, 0x44);
      res_c = vpermilps_avx(temp_c, 0xee);
      res_d = vsubps_avx(0.0f, res_c); //fixed I2
      res_d = vblendps_avx(res_c, res_d, 0xcc);
      res_f = vaddps_avx(res_d, res_b); //fixed I1

      res_b = vpermilps_avx(temp_d, 0x44);
      res_c = vpermilps_avx(temp_d, 0xee);
      res_d = vsubps_avx(0.0f, res_c); //fixed I2
      res_d = vblendps_avx(res_c, res_d, 0xcc);
      res_g = vaddps_avx(res_d, res_b); //fixed I1

      res_b = vpermilps_avx(temp_e, 0x44); //fixed I2
      res_c = vpermilps_avx(temp_e, 0xee); //fixed I2
      res_d = vsubps_avx(0.0f, res_c); //fixed I6
      res_d = vblendps_avx(res_c, res_d, 0xcc); //fixed I2
      res_h = vaddps_avx(res_d, res_b); //fixed I1

      res_b = vpermilps_avx(temp_f, 0x44); //fixed I2
      res_c = vpermilps_avx(temp_f, 0xee); //fixed I2
      res_d = vsubps_avx(0.0f, res_c); //fixed I6
      res_d = vblendps_avx(res_c, res_d, 0xcc); //fixed I2
      sum_ab = vaddps_avx(res_d, res_b); //fixed I1

      res_b = vpermilps_avx(temp_g, 0x44); //fixed I2
      res_c = vpermilps_avx(temp_g, 0xee); //fixed I2
      res_d = vsubps_avx(0.0f, res_c); //fixed I6
      res_d = vblendps_avx(res_c, res_d, 0xcc); //fixed I2
      sum_cd = vaddps_avx(res_d, res_b); //fixed I1

      res_b = vpermilps_avx(temp_h, 0x44); //fixed I2
      res_c = vpermilps_avx(temp_h, 0xee); //fixed I2
      res_d = vsubps_avx(0.0f, res_c); //fixed I6
      res_d = vblendps_avx(res_c, res_d, 0xcc); //fixed I2
      sum_ef = vaddps_avx(res_d, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, res_c); //fixed I2
      res_b = vperm2f128_avx(res_c, res_c, 0);
      res_a = vperm2f128_avx(res_c, res_a, 0x31);
      res_c = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, res_e); //fixed I2
      res_b = vperm2f128_avx(res_e, res_e, 0);
      res_a = vperm2f128_avx(res_e, res_a, 0x31);
      res_e = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, res_f); //fixed I2
      res_b = vperm2f128_avx(res_f, res_f, 0);
      res_a = vperm2f128_avx(res_f, res_a, 0x31);
      res_f = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, res_g); //fixed I2
      res_b = vperm2f128_avx(res_g, res_g, 0);
      res_a = vperm2f128_avx(res_g, res_a, 0x31);
      res_g = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, res_h); //fixed I6
      res_b = vperm2f128_avx(res_h, res_h, 0);
      res_a = vperm2f128_avx(res_h, res_a, 0x31);
      res_h = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, sum_ab); //fixed I6
      res_b = vperm2f128_avx(sum_ab, sum_ab, 0);
      res_a = vperm2f128_avx(sum_ab, res_a, 0x31);
      sum_ab = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, sum_cd); //fixed I6
      res_b = vperm2f128_avx(sum_cd, sum_cd, 0);
      res_a = vperm2f128_avx(sum_cd, res_a, 0x31);
      sum_cd = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, sum_ef); //fixed I6
      res_b = vperm2f128_avx(sum_ef, sum_ef, 0);
      res_a = vperm2f128_avx(sum_ef, res_a, 0x31);
      sum_ef = vaddps_avx(res_a, res_b); //fixed I1

      res_a = vsubps_avx(0.0f, res_g); //fixed I6
      res_b = vperm2f128_avx(res_g, res_g, 0);
      res_a = vperm2f128_avx(res_g, res_a, 0x31);
      res_g = vaddps_avx(res_a, res_b); //fixed I1

      sum_ac = vaddps_avx(res_c, res_e); //fixed I1
      res_a = vsubps_avx(res_c, res_e);
      sum_bd = vaddps_avx(res_f, res_g); //fixed I1
      res_b = vsubps_avx(res_f, res_g);
      sum_ae = vaddps_avx(res_h, sum_ab); //fixed I1
      res_c = vsubps_avx(res_h, sum_ab);
      sum_bf = vaddps_avx(sum_cd, sum_ef); //fixed I1
      res_d = vsubps_avx(sum_cd, sum_ef);

      sum_final_a = vaddps_avx(sum_ac, sum_bd); //fixed I1
      res_e = vsubps_avx(sum_ac, sum_bd);
      sum_final_b = vaddps_avx(sum_ae, sum_bf); //fixed I1
      res_f = vsubps_avx(sum_ae, sum_bf);

      sum_final_c = vaddps_avx(res_c, res_d); //fixed I1
      res_g = vsubps_avx(res_c, res_d);
      sum_final_d = vsubps_avx(res_e, res_f);

      res_a = vsubps_avx(res_a, res_b);
      res_b = vsubps_avx(res_g, sum_final_d);

      *ptr = vaddps_avx(sum_final_a, sum_final_b); //fixed I1
      ptr[1] = vaddps_avx(res_a, res_g); //fixed I1
      ptr[2] = vaddps_avx(res_e, res_f); //fixed I1
      ptr[3] = vaddps_avx(res_a, res_g); //fixed I1
      ptr[4] = sum_final_d;
      ptr[5] = res_b;
      ptr[6] = res_g;
      ptr[7] = res_a;
      ptr = ptr + 8;
    } while (data + 0x400 != ptr);

    ptr = data + 8;
    do {
      float **p_inner = ptr - 8;
      do {
        temp_a = *p_inner;
        temp_b = p_inner[8];
        temp_c = p_inner[0x10];
        temp_d = p_inner[0x18];
        temp_e = p_inner[0x20];
        temp_f = p_inner[0x28];
        temp_g = p_inner[0x30];
        temp_h = p_inner[0x38];

        sum_ab = vaddps_avx(temp_a, temp_b); //fixed I1
        diff_ab = vsubps_avx(temp_a, temp_b);
        sum_cd = vaddps_avx(temp_c, temp_d); //fixed I1
        diff_cd = vsubps_avx(temp_c, temp_d);
        sum_ef = vaddps_avx(temp_e, temp_f); //fixed I1
        diff_ef = vsubps_avx(temp_e, temp_f);
        sum_gh = vaddps_avx(temp_g, temp_h); //fixed I1
        diff_gh = vsubps_avx(temp_g, temp_h);

        sum_ac = vaddps_avx(sum_ab, sum_cd); //fixed I1
        diff_ac = vsubps_avx(sum_ab, sum_cd);
        sum_bd = vaddps_avx(diff_ab, diff_cd); //fixed I1
        diff_bd = vsubps_avx(diff_ab, diff_cd);
        sum_ae = vaddps_avx(sum_ef, sum_gh); //fixed I1
        diff_ae = vsubps_avx(sum_ef, sum_gh);
        sum_bf = vaddps_avx(diff_ef, diff_gh); //fixed I1
        diff_bf = vsubps_avx(diff_ef, diff_gh);

        sum_final_a = vaddps_avx(sum_ac, sum_ae); //fixed I1
        diff_final_a = vsubps_avx(sum_ac, sum_ae);
        sum_final_b = vaddps_avx(sum_bd, sum_bf); //fixed I1
        diff_final_b = vsubps_avx(sum_bd, sum_bf);
        sum_final_c = vaddps_avx(diff_ac, diff_ae); //fixed I1
        diff_final_c = vsubps_avx(diff_ac, diff_ae);
        sum_final_d = vaddps_avx(diff_bd, diff_bf); //fixed I1
        diff_final_d = vsubps_avx(diff_bd, diff_bf);

        *p_inner = vaddps_avx(sum_final_a, sum_final_b); //fixed I1
        p_inner[8] = vaddps_avx(sum_final_b, sum_final_d); //fixed I1
        p_inner[0x10] = vaddps_avx(sum_final_c, sum_final_d); //fixed I1
        p_inner[0x18] = vaddps_avx(sum_final_a, sum_final_c); //fixed I1
        p_inner[0x20] = diff_final_a;
        p_inner[0x28] = diff_final_b;
        p_inner[0x30] = diff_final_c;
        p_inner[0x38] = diff_final_d;
        p_inner = p_inner + 1;
      } while (ptr != p_inner);
      ptr = ptr + 0x40;
    } while (data + 0x408 != ptr);

    ptr = data + 0x40;
    do {
      p_inner = ptr - 0x40;
      do {
        temp_a = *p_inner;
        temp_b = p_inner[0x40];
        temp_c = p_inner[0x80];
        temp_d = p_inner[0xc0];
        temp_e = p_inner[0x100];
        temp_f = p_inner[0x140];
        temp_g = p_inner[0x180];
        temp_h = p_inner[0x1c0];

        sum_ab = vaddps_avx(temp_a, temp_b);
        diff_ab = vsubps_avx(temp_a, temp_b);
        sum_cd = vaddps_avx(temp_c, temp_d); //fixed I1
        diff_cd = vsubps_avx(temp_c, temp_d);
        sum_ef = vaddps_avx(temp_e, temp_f); //fixed I1
        diff_ef = vsubps_avx(temp_e, temp_f);
        sum_gh = vaddps_avx(temp_g, temp_h); //fixed I1
        diff_gh = vsubps_avx(temp_g, temp_h);

        sum_ac = vaddps_avx(sum_ab, sum_cd); //fixed I1
        diff_ac = vsubps_avx(sum_ab, sum_cd);
        sum_bd = vaddps_avx(diff_ab, diff_cd); //fixed I1
        diff_bd = vsubps_avx(diff_ab, diff_cd);
        sum_ae = vaddps_avx(sum_ef, sum_gh); //fixed I1
        diff_ae = vsubps_avx(sum_ef, sum_gh);
        sum_bf = vaddps_avx(diff_ef, diff_gh); //fixed I1
        diff_bf = vsubps_avx(diff_ef, diff_gh);

        sum_final_a = vaddps_avx(sum_ac, sum_ae); //fixed I1
        diff_final_a = vsubps_avx(sum_ac, sum_ae);
        sum_final_b = vaddps_avx(sum_bd, sum_bf); //fixed I1
        diff_final_b = vsubps_avx(sum_bd, sum_bf);
        sum_final_c = vaddps_avx(diff_ac, diff_ae); //fixed I1
        diff_final_c = vsubps_avx(diff_ac, diff_ae);
        sum_final_d = vaddps_avx(diff_bd, diff_bf); //fixed I1
        diff_final_d = vsubps_avx(diff_bd, diff_bf);

        *p_inner = vaddps_avx(sum_final_a, sum_final_b); //fixed I1
        p_inner[0x40] = vaddps_avx(sum_final_b, sum_final_d); //fixed I1
        p_inner[0x80] = vaddps_avx(sum_final_c, sum_final_d); //fixed I1
        p_inner[0xc0] = vaddps_avx(sum_final_a, sum_final_c); //fixed I1
        p_inner[0x100] = diff_final_a;
        p_inner[0x140] = diff_final_b;
        p_inner[0x180] = diff_final_c;
        p_inner[0x1c0] = diff_final_d;
        p_inner = p_inner + 1;
      } while (ptr != p_inner);
      ptr = ptr + 0x200;
    } while (ptr < data + 0x400); //fixed I4

    ptr = data + 0x200;
    do {
      temp_a = *data;
      temp_b = data[0x200];
      res_a = vsubps_avx(temp_a, temp_b);
      *data = vaddps_avx(temp_a, temp_b); //fixed I1
      data[0x200] = res_a;
      data = data + 1;
    } while (data != ptr);
    return; //fixed I5
  }

  if (stage == 15) {
    float **ptr_offset = data + 0x400;
    fast_fourier_transform(data, 13);
    fast_fourier_transform(ptr_offset, 13);
    fast_fourier_transform(data + 0x800, 13);
    fast_fourier_transform(data + 0xc00, 13);
    do {
      temp_a = *data;
      temp_b = data[0x400];
      temp_c = data[0x800];
      temp_d = data[0xc00];

      sum_ab = vaddps_avx(temp_a, temp_b);
      diff_ab = vsubps_avx(temp_a, temp_b);
      sum_cd = vaddps_avx(temp_c, temp_d);
      diff_cd = vsubps_avx(temp_c, temp_d);

      res_a = vsubps_avx(sum_ab, sum_cd);
      res_b = vsubps_avx(diff_ab, diff_cd);

      *data = vaddps_avx(sum_ab, sum_cd); //fixed I1
      data[0x400] = vaddps_avx(diff_ab, diff_cd); //fixed I1
      data[0x800] = res_a; //fixed I1
      data[0xc00] = res_b; //fixed I1
      data = data + 1;
    } while (ptr_offset != data);
  }
  return; //fixed I5
}
