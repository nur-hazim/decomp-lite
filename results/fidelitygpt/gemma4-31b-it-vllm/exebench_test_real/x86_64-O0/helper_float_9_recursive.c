void process_data_avx(float **data_ptr, int mode)
{
  __m256 v_reg1, v_reg2, v_reg3, v_reg4, v_reg5, v_reg6, v_reg7, v_reg8;
  __m256 v_tmp1, v_tmp2, v_tmp3, v_tmp4, v_tmp5, v_tmp6, v_tmp7, v_tmp8;
  __m256 v_sum1, v_sum2, v_sum3, v_sum4, v_sum5, v_sum6, v_sum7, v_sum8;
  __m256 v_diff1, v_diff2, v_diff3, v_diff4, v_diff5, v_diff6, v_diff7, v_diff8;
  int i, j;

  if (mode == 6) {
    for (i = 0; i < 0x40; i += 0x40) {
      for (j = 0; j < 8; j += 8) {
        float *p0 = data_ptr[j + i]; //fixed I1
        float *p1 = data_ptr[j + i + 8]; //fixed I1
        float *p2 = data_ptr[j + i + 0x10]; //fixed I1
        float *p3 = data_ptr[j + i + 0x18]; //fixed I1
        float *p4 = data_ptr[j + i + 0x20]; //fixed I1
        float *p5 = data_ptr[j + i + 0x28]; //fixed I1
        float *p6 = data_ptr[j + i + 0x30]; //fixed I1
        float *p7 = data_ptr[j + i + 0x38]; //fixed I1

        __m256 v0 = _mm256_load_ps(p0);
        __m256 v1 = _mm256_load_ps(p1);
        __m256 v2 = _mm256_load_ps(p2);
        __m256 v3 = _mm256_load_ps(p3);
        __m256 v4 = _mm256_load_ps(p4);
        __m256 v5 = _mm256_load_ps(p5);
        __m256 v6 = _mm256_load_ps(p6);
        __m256 v7 = _mm256_load_ps(p7);

        v_reg1 = _mm256_permilps_ps(v0, 0xa0); //fixed I2
        v_tmp1 = _mm256_permilps_ps(v0, 0xf5); //fixed I2
        v_tmp1 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp1); //fixed I6
        v_reg1 = _mm256_addsub_ps(v_reg1, v_tmp1);

        v_reg2 = _mm256_permilps_ps(v1, 0xa0); //fixed I2
        v_tmp2 = _mm256_permilps_ps(v1, 0xf5); //fixed I2
        v_tmp2 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp2); //fixed I6
        v_reg2 = _mm256_addsub_ps(v_reg2, v_tmp2);

        v_reg3 = _mm256_permilps_ps(v2, 0xa0); //fixed I2
        v_tmp3 = _mm256_permilps_ps(v2, 0xf5); //fixed I2
        v_tmp3 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp3); //fixed I6
        v_reg3 = _mm256_addsub_ps(v_reg3, v_tmp3);

        v_reg4 = _mm256_permilps_ps(v3, 0xa0); //fixed I2
        v_tmp4 = _mm256_permilps_ps(v3, 0xf5); //fixed I2
        v_tmp4 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp4); //fixed I6
        v_reg4 = _mm256_addsub_ps(v_reg4, v_tmp4);

        v_reg5 = _mm256_permilps_ps(v4, 0xa0); //fixed I2
        v_tmp5 = _mm256_permilps_ps(v4, 0xf5); //fixed I2
        v_tmp5 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp5); //fixed I6
        v_reg5 = _mm256_addsub_ps(v_reg5, v_tmp5);

        v_reg6 = _mm256_permilps_ps(v5, 0xa0); //fixed I2
        v_tmp6 = _mm256_permilps_ps(v5, 0xf5); //fixed I2
        v_tmp6 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp6); //fixed I6
        v_reg6 = _mm256_addsub_ps(v_reg6, v_tmp6);

        v_reg7 = _mm256_permilps_ps(v6, 0xa0); //fixed I2
        v_tmp7 = _mm256_permilps_ps(v6, 0xf5); //fixed I2
        v_tmp7 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp7); //fixed I6
        v_reg7 = _mm256_addsub_ps(v_reg7, v_tmp7);

        v_reg8 = _mm256_permilps_ps(v7, 0xa0); //fixed I2
        v_tmp8 = _mm256_permilps_ps(v7, 0xf5); //fixed I2
        v_tmp8 = _mm256_sub_ps(_mm256_setzero_ps(), v_tmp8); //fixed I6
        v_reg8 = _mm256_addsub_ps(v_reg8, v_tmp8);

        v_sum1 = _mm256_add_ps(_mm256_permilps_ps(v_reg1, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg1, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg1, 0xee)), 0xcc));
        v_sum2 = _mm256_add_ps(_mm256_permilps_ps(v_reg2, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg2, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg2, 0xee)), 0xcc));
        v_sum3 = _mm256_add_ps(_mm256_permilps_ps(v_reg3, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg3, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg3, 0xee)), 0xcc));
        v_sum4 = _mm256_add_ps(_mm256_permilps_ps(v_reg4, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg4, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg4, 0xee)), 0xcc));
        v_sum5 = _mm256_add_ps(_mm256_permilps_ps(v_reg5, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg5, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg5, 0xee)), 0xcc));
        v_sum6 = _mm256_add_ps(_mm256_permilps_ps(v_reg6, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg6, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg6, 0xee)), 0xcc));
        v_sum7 = _mm256_add_ps(_mm256_permilps_ps(v_reg7, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg7, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg7, 0xee)), 0xcc));
        v_sum8 = _mm256_add_ps(_mm256_permilps_ps(v_reg8, 0x44), _mm256_blend_ps(_mm256_permilps_ps(v_reg8, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v_reg8, 0xee)), 0xcc));

        v_diff1 = _mm256_add_ps(v_sum1, _mm256_permute2f128_ps(v_sum1, _mm256_sub_ps(_mm256_setzero_ps(), v_sum1), 0x31)); //fixed I1, I2, I6
        v_diff2 = _mm256_add_ps(v_sum2, _mm256_permute2f128_ps(v_sum2, _mm256_sub_ps(_mm256_setzero_ps(), v_sum2), 0x31)); //fixed I1, I2, I6
        v_diff3 = _mm256_add_ps(v_sum3, _mm256_permute2f128_ps(v_sum3, _mm256_sub_ps(_mm256_setzero_ps(), v_sum3), 0x31)); //fixed I1, I2, I6
        v_diff4 = _mm256_add_ps(v_sum4, _mm256_permute2f128_ps(v_sum4, _mm256_sub_ps(_mm256_setzero_ps(), v_sum4), 0x31)); //fixed I1, I2, I6
        v_diff5 = _mm256_add_ps(v_sum5, _mm256_permute2f128_ps(v_sum5, _mm256_sub_ps(_mm256_setzero_ps(), v_sum5), 0x31)); //fixed I1, I2, I6
        v_diff6 = _mm256_add_ps(v_sum6, _mm256_permute2f128_ps(v_sum6, _mm256_sub_ps(_mm256_setzero_ps(), v_sum6), 0x31)); //fixed I1, I2, I6
        v_diff7 = _mm256_add_ps(v_sum7, _mm256_permute2f128_ps(v_sum7, _mm256_sub_ps(_mm256_setzero_ps(), v_sum7), 0x31)); //fixed I1, I2, I6
        v_diff8 = _mm256_add_ps(v_sum8, _mm256_permute2f128_ps(v_sum8, _mm256_sub_ps(_mm256_setzero_ps(), v_sum8), 0x31)); //fixed I1, I2, I6

        _mm256_store_ps(p0, _mm256_add_ps(v_diff1, v_diff5)); //fixed I1
        _mm256_store_ps(p1, _mm256_add_ps(v_diff2, v_diff6)); //fixed I1
        _mm256_store_ps(p2, _mm256_add_ps(v_diff3, v_diff7)); //fixed I1
        _mm256_store_ps(p3, _mm256_add_ps(v_diff4, v_diff8)); //fixed I1
        _mm256_store_ps(p4, _mm256_sub_ps(v_diff1, v_diff2)); //fixed I1
        _mm256_store_ps(p5, _mm256_sub_ps(v_diff3, v_diff4)); //fixed I1
        _mm256_store_ps(p6, _mm256_sub_ps(v_diff5, v_diff6)); //fixed I1
        _mm256_store_ps(p7, _mm256_sub_ps(v_diff7, v_diff8)); //fixed I1
      }
    }
  } else if (mode == 9) {
    for (int k = 0; k < 8; k++) {
      process_data_avx((float **)((char *)data_ptr + k * 0x100), 6); //fixed I6
    }
    for (i = 0; i < 0x200; i += 0x200) {
      for (j = 0; j < 0x40; j += 8) {
        float *p0 = data_ptr[j + i]; //fixed I1
        float *p1 = data_ptr[j + i + 0x40]; //fixed I1
        float *p2 = data_ptr[j + i + 0x80]; //fixed I1
        float *p3 = data_ptr[j + i + 0xc0]; //fixed I1
        float *p4 = data_ptr[j + i + 0x100]; //fixed I1
        float *p5 = data_ptr[j + i + 0x140]; //fixed I1
        float *p6 = data_ptr[j + i + 0x180]; //fixed I1
        float *p7 = data_ptr[j + i + 0x1c0]; //fixed I1

        __m256 v0 = _mm256_load_ps(p0);
        __m256 v1 = _mm256_load_ps(p1);
        __m256 v2 = _mm256_load_ps(p2);
        __m256 v3 = _mm256_load_ps(p3);
        __m256 v4 = _mm256_load_ps(p4);
        __m256 v5 = _mm256_load_ps(p5);
        __m256 v6 = _mm256_load_ps(p6);
        __m256 v7 = _mm256_load_ps(p7);

        v_sum1 = _mm256_add_ps(v0, v1);
        v_diff1 = _mm256_sub_ps(v0, v1);
        v_sum2 = _mm256_add_ps(v2, v3);
        v_diff2 = _mm256_sub_ps(v2, v3);
        v_sum3 = _mm256_add_ps(v4, v5);
        v_diff3 = _mm256_sub_ps(v4, v5);
        v_sum4 = _mm256_add_ps(v6, v7);
        v_diff4 = _mm256_sub_ps(v6, v7);

        v_sum5 = _mm256_add_ps(v_sum1, v_sum2); //fixed I1
        v_diff5 = _mm256_sub_ps(v_sum1, v_sum2);
        v_sum6 = _mm256_add_ps(v_diff1, v_diff2); //fixed I1
        v_diff6 = _mm256_sub_ps(v_diff1, v_diff2);
        v_sum7 = _mm256_add_ps(v_sum3, v_sum4); //fixed I1
        v_diff7 = _mm256_sub_ps(v_sum3, v_sum4);
        v_sum8 = _mm256_add_ps(v_diff3, v_diff4); //fixed I1
        v_diff8 = _mm256_sub_ps(v_diff3, v_diff4);

        _mm256_store_ps(p0, _mm256_add_ps(v_sum5, v_sum7)); //fixed I1
        _mm256_store_ps(p1, _mm256_add_ps(v_sum6, v_sum8)); //fixed I1
        _mm256_store_ps(p2, _mm256_add_ps(v_diff5, v_diff7)); //fixed I1
        _mm256_store_ps(p3, _mm256_add_ps(v_diff6, v_diff8)); //fixed I1
        _mm256_store_ps(p4, _mm256_sub_ps(v_sum5, v_sum7)); //fixed I1
        _mm256_store_ps(p5, _mm256_sub_ps(v_sum6, v_sum8)); //fixed I1
        _mm256_store_ps(p6, _mm256_sub_ps(v_diff5, v_diff7)); //fixed I1
        _mm256_store_ps(p7, _mm256_sub_ps(v_diff6, v_diff8)); //fixed I1
      }
    }
  }
  return; //fixed I5
}
