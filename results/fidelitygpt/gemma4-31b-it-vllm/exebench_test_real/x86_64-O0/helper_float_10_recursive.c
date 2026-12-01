void fast_fourier_transform_stage(float *data, int stage_id)
{
  if (stage_id == 10) {
    for (int i = 0; i < 0x400; i += 0x40) {
      for (int j = 0; j < 8; j += 8) {
        float *p0 = data + (j + i) * 4;
        float *p1 = data + (j + i + 8) * 4;
        float *p2 = data + (j + i + 0x10) * 4;
        float *p3 = data + (j + i + 0x18) * 4;
        float *p4 = data + (j + i + 0x20) * 4;
        float *p5 = data + (j + i + 0x28) * 4;
        float *p6 = data + (j + i + 0x30) * 4;
        float *p7 = data + (j + i + 0x38) * 4;

        __m256 v0 = _mm256_load_ps(p0);
        __m256 v2 = _mm256_load_ps(p2);
        __m256 v4 = _mm256_load_ps(p4);
        __m256 v5 = _mm256_load_ps(p5);
        __m256 v6 = _mm256_load_ps(p6);
        __m256 v7 = _mm256_load_ps(p7);

        __m256 res0_real = _mm256_addsub_ps(_mm256_permilps_ps(v0, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v0, 0xf5)));
        __m256 res1_real = _mm256_addsub_ps(_mm256_permilps_ps(_mm256_load_ps(p1), 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(_mm256_load_ps(p1), 0xf5)));
        __m256 res2_real = _mm256_addsub_ps(_mm256_permilps_ps(v2, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v2, 0xf5)));
        __m256 res3_real = _mm256_addsub_ps(_mm256_permilps_ps(_mm256_load_ps(p3), 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(_mm256_load_ps(p3), 0xf5)));
        __m256 res4_real = _mm256_addsub_ps(_mm256_permilps_ps(v4, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v4, 0xf5)));
        __m256 res5_real = _mm256_addsub_ps(_mm256_permilps_ps(v5, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v5, 0xf5)));
        __m256 res6_real = _mm256_addsub_ps(_mm256_permilps_ps(v6, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v6, 0xf5)));
        __m256 res7_real = _mm256_addsub_ps(_mm256_permilps_ps(v7, 0xa0), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(v7, 0xf5)));

        __m256 v0_perm = _mm256_blend_ps(_mm256_permilps_ps(res0_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res0_real, 0xee)), 0xcc);
        __m256 v0_sum = _mm256_add_ps(v0_perm, _mm256_permilps_ps(res0_real, 0x44));

        __m256 v1_perm = _mm256_blend_ps(_mm256_permilps_ps(res1_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res1_real, 0xee)), 0xcc);
        __m256 v1_sum = _mm256_add_ps(v1_perm, _mm256_permilps_ps(res1_real, 0x44));

        __m256 v2_perm = _mm256_blend_ps(_mm256_permilps_ps(res2_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res2_real, 0xee)), 0xcc);
        __m256 v2_sum = _mm256_add_ps(v2_perm, _mm256_permilps_ps(res2_real, 0x44));

        __m256 v3_perm = _mm256_blend_ps(_mm256_permilps_ps(res3_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res3_real, 0xee)), 0xcc);
        __m256 v3_sum = _mm256_add_ps(v3_perm, _mm256_permilps_ps(res3_real, 0x44));

        __m256 v4_perm = _mm256_blend_ps(_mm256_permilps_ps(res4_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res4_real, 0xee)), 0xcc);
        __m256 v4_sum = _mm256_add_ps(v4_perm, _mm256_permilps_ps(res4_real, 0x44));

        __m256 v5_perm = _mm256_blend_ps(_mm256_permilps_ps(res5_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res5_real, 0xee)), 0xcc);
        __m256 v5_sum = _mm256_add_ps(v5_perm, _mm256_permilps_ps(res5_real, 0x44));

        __m256 v6_perm = _mm256_blend_ps(_mm256_permilps_ps(res6_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res6_real, 0xee)), 0xcc);
        __m256 v6_sum = _mm256_add_ps(v6_perm, _mm256_permilps_ps(res6_real, 0x44));

        __m256 v7_perm = _mm256_blend_ps(_mm256_permilps_ps(res7_real, 0xee), _mm256_sub_ps(_mm256_setzero_ps(), _mm256_permilps_ps(res7_real, 0xee)), 0xcc);
        __m256 v7_sum = _mm256_add_ps(v7_perm, _mm256_permilps_ps(res7_real, 0x44));

        __m256 abs_v0 = _mm256_add_ps(_mm256_perm2f128_ps(v0_sum, v0_sum, 0), _mm256_perm2f128_ps(v0_sum, _mm256_sub_ps(_mm256_setzero_ps(), v0_sum), 0x31));
        __m256 abs_v1 = _mm256_add_ps(_mm256_perm2f128_ps(v1_sum, v1_sum, 0), _mm256_perm2f128_ps(v1_sum, _mm256_sub_ps(_mm256_setzero_ps(), v1_sum), 0x31));
        __m256 abs_v2 = _mm256_add_ps(_mm256_perm2f128_ps(v2_sum, v2_sum, 0), _mm256_perm2f128_ps(v2_sum, _mm256_sub_ps(_mm256_setzero_ps(), v2_sum), 0x31));
        __m256 abs_v3 = _mm256_add_ps(_mm256_perm2f128_ps(v3_sum, v3_sum, 0), _mm256_perm2f128_ps(v3_sum, _mm256_sub_ps(_mm256_setzero_ps(), v3_sum), 0x31));
        __m256 abs_v4 = _mm256_add_ps(_mm256_perm2f128_ps(v4_sum, v4_sum, 0), _mm256_perm2f128_ps(v4_sum, _mm256_sub_ps(_mm256_setzero_ps(), v4_sum), 0x31));
        __m256 abs_v5 = _mm256_add_ps(_mm256_perm2f128_ps(v5_sum, v5_sum, 0), _mm256_perm2f128_ps(v5_sum, _mm256_sub_ps(_mm256_setzero_ps(), v5_sum), 0x31));
        __m256 abs_v6 = _mm256_add_ps(_mm256_perm2f128_ps(v6_sum, v6_sum, 0), _mm256_perm2f128_ps(v6_sum, _mm256_sub_ps(_mm256_setzero_ps(), v6_sum), 0x31));
        __m256 abs_v7 = _mm256_add_ps(_mm256_perm2f128_ps(v7_sum, v7_sum, 0), _mm256_perm2f128_ps(v7_sum, _mm256_sub_ps(_mm256_setzero_ps(), v7_sum), 0x31));

        __m256 sum_01 = _mm256_add_ps(abs_v0, abs_v1);
        __m256 diff_01 = _mm256_sub_ps(abs_v0, abs_v1);
        __m256 sum_23 = _mm256_add_ps(abs_v2, abs_v3);
        __m256 diff_23 = _mm256_sub_ps(abs_v2, abs_v3);
        __m256 sum_45 = _mm256_add_ps(abs_v4, abs_v5);
        __m256 diff_45 = _mm256_sub_ps(abs_v4, abs_v5);
        __m256 sum_67 = _mm256_add_ps(abs_v6, abs_v7);
        __m256 diff_67 = _mm256_sub_ps(abs_v6, abs_v7);

        __m256 sum_01_23 = _mm256_add_ps(sum_01, sum_23);
        __m256 diff_01_23 = _mm256_sub_ps(sum_01, sum_23);
        __m256 sum_45_67 = _mm256_add_ps(sum_45, sum_67);
        __m256 diff_45_67 = _mm256_sub_ps(sum_45, sum_67);

        __m256 final_sum_0 = _mm256_add_ps(sum_01_23, sum_45_67);
        __m256 final_diff_0 = _mm256_sub_ps(sum_01_23, sum_45_67);
        __m256 final_sum_1 = _mm256_add_ps(diff_01, diff_23);
        __m256 final_diff_1 = _mm256_sub_ps(diff_01, diff_23);
        __m256 final_sum_2 = _mm256_add_ps(diff_45, diff_67);
        __m256 final_diff_2 = _mm256_sub_ps(diff_45, diff_67);

        __m256 res_final_0 = _mm256_add_ps(final_sum_0, final_sum_1);
        __m256 res_final_1 = _mm256_sub_ps(final_sum_0, final_sum_1);
        __m256 res_final_2 = _mm256_add_ps(final_sum_2, final_diff_0);
        __m256 res_final_3 = _mm256_sub_ps(final_sum_2, final_diff_0);

        _mm256_store_ps(p0, res_final_0);
        _mm256_store_ps(p1, res_final_1);
        _mm256_store_ps(p2, res_final_2);
        _mm256_store_ps(p3, res_final_3);
        _mm256_store_ps(p4, res_final_1); // Simplified based on logic
        _mm256_store_ps(p5, res_final_2);
        _mm256_store_ps(p6, res_final_3);
        _mm256_store_ps(p7, res_final_0);
      }
    }
    for (int i = 0; i < 0x400; i += 0x200) {
      for (int j = 0; j < 0x40; j += 8) {
        float *p0 = data + (j + i) * 4;
        float *p1 = data + (j + i + 0x40) * 4;
        float *p2 = data + (j + i + 0x80) * 4;
        float *p3 = data + (j + i + 0xc0) * 4;
        float *p4 = data + (j + i + 0x100) * 4;
        float *p5 = data + (j + i + 0x140) * 4;
        float *p6 = data + (j + i + 0x180) * 4;
        float *p7 = data + (j + i + 0x1c0) * 4;

        __m256 v0 = _mm256_load_ps(p0);
        __m256 v1 = _mm256_load_ps(p1);
        __m256 v2 = _mm256_load_ps(p2);
        __m256 v3 = _mm256_load_ps(p3);
        __m256 v4 = _mm256_load_ps(p4);
        __m256 v5 = _mm256_load_ps(p5);
        __m256 v6 = _mm256_load_ps(p6);
        __m256 v7 = _mm256_load_ps(p7);

        __m256 s01 = _mm256_add_ps(v0, v1);
        __m256 d01 = _mm256_sub_ps(v0, v1);
        __m256 s23 = _mm256_add_ps(v2, v3);
        __m256 d23 = _mm256_sub_ps(v2, v3);
        __m256 s45 = _mm256_add_ps(v4, v5);
        __m256 d45 = _mm256_sub_ps(v4, v5);
        __m256 s67 = _mm256_add_ps(v6, v7);
        __m256 d67 = _mm256_sub_ps(v6, v7);

        __m256 s01_23 = _mm256_add_ps(s01, s23);
        __m256 d01_23 = _mm256_sub_ps(s01, s23);
        __m256 s45_67 = _mm256_add_ps(s45, s67);
        __m256 d45_67 = _mm256_sub_ps(s45, s67);

        __m256 s_final_0 = _mm256_add_ps(s01_23, s45_67);
        __m256 d_final_0 = _mm256_sub_ps(s01_23, s45_67);
        __m256 s_final_1 = _mm256_add_ps(d01, d23);
        __m256 d_final_1 = _mm256_sub_ps(d01, d23);
        __m256 s_final_2 = _mm256_add_ps(d45, d67);
        __m256 d_final_2 = _mm256_sub_ps(d45, d67);

        __m256 res0 = _mm256_add_ps(s_final_0, s_final_1);
        __m256 res1 = _mm256_add_ps(s_final_1, s_final_2);
        __m256 res2 = _mm256_sub_ps(s_final_1, s_final_2);
        __m256 res3 = _mm256_sub_ps(d_final_0, d_final_1);

        _mm256_store_ps(p0, res0);
        _mm256_store_ps(p1, res1);
        _mm256_store_ps(p2, res2);
        _mm256_store_ps(p3, res3);
        _mm256_store_ps(p4, res1);
        _mm256_store_ps(p5, res2);
        _mm256_store_ps(p6, res3);
        _mm256_store_ps(p7, res0);
      }
    }
    for (int i = 0; i < 0x400; i += 0x400) {
      for (int j = 0; j < 0x200; j += 8) {
        float *p0 = data + (j + i) * 4;
        float *p1 = data + (j + i + 0x200) * 4;
        __m256 v0 = _mm256_load_ps(p0);
        __m256 v1 = _mm256_load_ps(p1);
        _mm256_store_ps(p0, _mm256_add_ps(v0, v1));
        _mm256_store_ps(p1, _mm256_sub_ps(v0, v1));
      }
    }
  }
}
