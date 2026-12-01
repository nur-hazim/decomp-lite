void fast_fourier_transform(float *data, int stage)
{
  if (stage == 0xd) {
    for (int i = 0; i < 0x2000; i += 0x40) {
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

        __m256 v55 = _mm256_permilps_ps(v0, 0xa0);
        __m256 v1 = _mm256_permilps_ps(v0, 0xf5);
        v1 = _mm256_sub_ps(_mm256_setzero_ps(), v1);
        v1 = _mm256_addsub_ps(v55, v1);

        __m256 v13 = _mm256_permilps_ps(_mm256_load_ps(p1), 0xa0);
        v55 = _mm256_permilps_ps(_mm256_load_ps(p1), 0xf5);
        v55 = _mm256_sub_ps(_mm256_setzero_ps(), v55);
        v55 = _mm256_addsub_ps(v13, v55);

        v13 = _mm256_permilps_ps(v2, 0xa0);
        v2 = _mm256_permilps_ps(v2, 0xf5);
        v2 = _mm256_sub_ps(_mm256_setzero_ps(), v2);
        v2 = _mm256_addsub_ps(v13, v2);

        __m256 v18 = _mm256_permilps_ps(_mm256_load_ps(p3), 0xa0);
        v13 = _mm256_permilps_ps(_mm256_load_ps(p3), 0xf5);
        v13 = _mm256_sub_ps(_mm256_setzero_ps(), v13);
        v13 = _mm256_addsub_ps(v18, v13);

        v18 = _mm256_permilps_ps(v4, 0xa0);
        v4 = _mm256_permilps_ps(v4, 0xf5);
        v4 = _mm256_sub_ps(_mm256_setzero_ps(), v4);
        v4 = _mm256_addsub_ps(v18, v4);

        v18 = _mm256_permilps_ps(v5, 0xa0);
        v5 = _mm256_permilps_ps(v5, 0xf5);
        v5 = _mm256_sub_ps(_mm256_setzero_ps(), v5);
        v5 = _mm256_addsub_ps(v18, v5);

        v18 = _mm256_permilps_ps(v6, 0xa0);
        v6 = _mm256_permilps_ps(v6, 0xf5);
        v6 = _mm256_sub_ps(_mm256_setzero_ps(), v6);
        v6 = _mm256_addsub_ps(v18, v6);

        v18 = _mm256_permilps_ps(v7, 0xa0);
        v7 = _mm256_permilps_ps(v7, 0xf5);
        v7 = _mm256_sub_ps(_mm256_setzero_ps(), v7);
        v7 = _mm256_addsub_ps(v18, v7);

        __m256 v18_tmp = _mm256_permilps_ps(v1, 0x44);
        __m256 v11_tmp = _mm256_permilps_ps(v1, 0xee);
        __m256 v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v11_tmp);
        __m256 v_blend = _mm256_blendv_ps(v11_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v11 = _mm256_add_ps(v_blend, v18_tmp);

        v18_tmp = _mm256_permilps_ps(v55, 0x44);
        v55_tmp = _mm256_permilps_ps(v55, 0xee);
        v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v55_tmp);
        v_blend = _mm256_blendv_ps(v55_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v17 = _mm256_add_ps(v_blend, v18_tmp);

        __m256 v55_p = _mm256_permilps_ps(v2, 0x44);
        v2_tmp = _mm256_permilps_ps(v2, 0xee);
        v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v2_tmp);
        v_blend = _mm256_blendv_ps(v2_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v23 = _mm256_add_ps(v_blend, v55_p);

        __m256 v2_p = _mm256_permilps_ps(v13, 0x44);
        v55_tmp = _mm256_permilps_ps(v13, 0xee);
        v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v55_tmp);
        v_blend = _mm256_blendv_ps(v55_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v25 = _mm256_add_ps(v_blend, v2_p);

        v2_p = _mm256_permilps_ps(v4, 0x44);
        v12_tmp = _mm256_permilps_ps(v4, 0xee);
        v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v12_tmp);
        v_blend = _mm256_blendv_ps(v12_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v27 = _mm256_add_ps(v_blend, v2_p);

        v2_p = _mm256_permilps_ps(v5, 0x44);
        v12_tmp = _mm256_permilps_ps(v5, 0xee);
        v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v12_tmp);
        v_blend = _mm256_blendv_ps(v12_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v32 = _mm256_add_ps(v_blend, v2_p);

        v2_p = _mm256_permilps_ps(v6, 0x44);
        v12_tmp = _mm256_permilps_ps(v6, 0xee);
        v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v12_tmp);
        v_blend = _mm256_blendv_ps(v12_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v37 = _mm256_add_ps(v_blend, v2_p);

        v2_p = _mm256_permilps_ps(v7, 0x44);
        v12_tmp = _mm256_permilps_ps(v7, 0xee);
        v_sub = _mm256_sub_ps(_mm256_setzero_ps(), v12_tmp);
        v_blend = _mm256_blendv_ps(v12_tmp, v_sub, _mm256_set1_ps(0xcc));
        __m256 v39 = _mm256_add_ps(v_blend, v2_p);

        __m256 v_sub_11 = _mm256_sub_ps(_mm256_setzero_ps(), v11);
        __m256 v_perm_11 = _mm256_permute2f128_ps(v11, v11, 0);
        __m256 v_perm_sub = _mm256_permute2f128_ps(v11, v_sub_11, 0x31);
        __m256 v12 = _mm256_add_ps(v_perm_sub, v_perm_11);

        __m256 v_sub_17 = _mm256_sub_ps(_mm256_setzero_ps(), v17);
        __m256 v_perm_17 = _mm256_permute2f128_ps(v17, v17, 0);
        __m256 v_perm_sub_17 = _mm256_permute2f128_ps(v17, v_sub_17, 0x31);
        __m256 v18_res = _mm256_add_ps(v_perm_sub_17, v_perm_17);

        __m256 v_sub_23 = _mm256_sub_ps(_mm256_setzero_ps(), v23);
        __m256 v_perm_23 = _mm256_permute2f128_ps(v23, v23, 0);
        __m256 v_perm_sub_23 = _mm256_permute2f128_ps(v23, v_sub_23, 0x31);
        __m256 v24 = _mm256_add_ps(v_perm_sub_23, v_perm_23);

        __m256 v_sub_25 = _mm256_sub_ps(_mm256_setzero_ps(), v25);
        __m256 v_perm_25 = _mm256_permute2f128_ps(v25, v25, 0);
        __m256 v_perm_sub_25 = _mm256_permute2f128_ps(v25, v_sub_25, 0x31);
        __m256 v26 = _mm256_add_ps(v_perm_sub_25, v_perm_25);

        __m256 v_sub_27 = _mm256_sub_ps(_mm256_setzero_ps(), v27);
        __m256 v_perm_27 = _mm256_permute2f128_ps(v27, v27, 0);
        __m256 v_perm_sub_27 = _mm256_permute2f128_ps(v27, v_sub_27, 0x31);
        __m256 v28 = _mm256_add_ps(v_perm_sub_27, v_perm_27);

        __m256 v_sub_32 = _mm256_sub_ps(_mm256_setzero_ps(), v32);
        __m256 v_perm_32 = _mm256_permute2f128_ps(v32, v32, 0);
        __m256 v_perm_sub_32 = _mm256_permute2f128_ps(v32, v_sub_32, 0x31);
        __m256 v33 = _mm256_add_ps(v_perm_sub_32, v_perm_32);

        __m256 v_sub_37 = _mm256_sub_ps(_mm256_setzero_ps(), v37);
        __m256 v_perm_37 = _mm256_permute2f128_ps(v37, v37, 0);
        __m256 v_perm_sub_37 = _mm256_permute2f128_ps(v37, v_sub_37, 0x31);
        __m256 v38 = _mm256_add_ps(v_perm_sub_37, v_perm_37);

        __m256 v_sub_39 = _mm256_sub_ps(_mm256_setzero_ps(), v39);
        __m256 v_perm_39 = _mm256_permute2f128_ps(v39, v39, 0);
        __m256 v_perm_sub_39 = _mm256_permute2f128_ps(v39, v_sub_39, 0x31);
        __m256 v40 = _mm256_add_ps(v_perm_sub_39, v_perm_39);

        __m256 v41 = _mm256_add_ps(v12, v18_res);
        __m256 v_sub_v12_v18 = _mm256_sub_ps(v12, v18_res);

        __m256 v49 = _mm256_add_ps(v24, v26);
        __m256 v_sub_v24_v26 = _mm256_sub_ps(v24, v26);

        __m256 v56 = _mm256_add_ps(v28, v33);
        __m256 v_sub_v28_v33 = _mm256_sub_ps(v28, v33);

        __m256 v59 = _mm256_add_ps(v38, v40);
        __m256 v_sub_v38_v40 = _mm256_sub_ps(v38, v40);

        __m256 v13_res = _mm256_add_ps(v41, v49);
        __m256 v_sub_v41_v49 = _mm256_sub_ps(v41, v49);

        __m256 v19 = _mm256_add_ps(v_sub_v12_v18, v_sub_v24_v26);
        __m256 v_sub_v1_v2 = _mm256_sub_ps(v_sub_v12_v18, v_sub_v24_v26);

        __m256 v29 = _mm256_add_ps(v56, v59);
        __m256 v_sub_v56_v59 = _mm256_sub_ps(v56, v59);

        __m256 v34 = _mm256_add_ps(v_sub_v28_v33, v_sub_v38_v40);
        __m256 v_sub_v28_v33_v38_v40 = _mm256_sub_ps(v_sub_v28_v33, v_sub_v38_v40);

        __m256 v42 = _mm256_add_ps(v13_res, v29);
        __m256 v16_res = _mm256_sub_ps(v13_res, v29);

        __m256 v48_res = _mm256_sub_ps(v19, v34);

        __m256 v50 = _mm256_add_ps(v_sub_v41_v49, v_sub_v56_v59);
        __m256 v_sub_v41_v49_v56_v59 = _mm256_sub_ps(v_sub_v41_v49, v_sub_v56_v59);

        __m256 v22_res = _mm256_sub_ps(v_sub_v1_v2, v_sub_v28_v33_v38_v40);

        _mm256_store_ps(p0, v42);
        _mm256_store_ps(p1, _mm256_add_ps(v19, v34));
        _mm256_store_ps(p2, v50);
        _mm256_store_ps(p3, _mm256_add_ps(v_sub_v1_v2, v_sub_v28_v33_v38_v40));
        _mm256_store_ps(p4, v16_res);
        _mm256_store_ps(p5, v48_res);
        _mm256_store_ps(p6, v_sub_v41_v49_v56_v59);
        _mm256_store_ps(p7, v22_res);
      }
    }
    for (int i = 0; i < 0x2000; i += 0x200) {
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

        __m256 v43 = _mm256_add_ps(v0, v1);
        __m256 v_sub01 = _mm256_sub_ps(v0, v1);

        __m256 v51 = _mm256_add_ps(v2, v3);
        __m256 v_sub23 = _mm256_sub_ps(v2, v3);

        __m256 v57 = _mm256_add_ps(v4, v5);
        __m256 v_sub45 = _mm256_sub_ps(v4, v5);

        __m256 v60 = _mm256_add_ps(v6, v7);
        __m256 v_sub67 = _mm256_sub_ps(v6, v7);

        __m256 v14 = _mm256_add_ps(v43, v51);
        __m256 v_sub4351 = _mm256_sub_ps(v43, v51);

        __m256 v20 = _mm256_add_ps(v_sub01, v_sub23);
        __m256 v_sub0123 = _mm256_sub_ps(v_sub01, v_sub23);

        __m256 v30 = _mm256_add_ps(v57, v60);
        __m256 v_sub5760 = _mm256_sub_ps(v57, v60);

        __m256 v35 = _mm256_add_ps(v_sub45, v_sub67);
        __m256 v_sub4567 = _mm256_sub_ps(v_sub45, v_sub67);

        __m256 v44 = _mm256_add_ps(v14, v30);
        __m256 v16_res = _mm256_sub_ps(v14, v30);

        __m256 v48_res = _mm256_sub_ps(v20, v35);

        __m256 v52 = _mm256_add_ps(v_sub4351, v_sub5760);
        __m256 v_sub43515760 = _mm256_sub_ps(v_sub4351, v_sub5760);

        __m256 v22_res = _mm256_sub_ps(v_sub0123, v_sub4567);

        _mm256_store_ps(p0, v44);
        _mm256_store_ps(p1, _mm256_add_ps(v20, v35));
        _mm256_store_ps(p2, v52);
        _mm256_store_ps(p3, _mm256_add_ps(v_sub0123, v_sub4567));
        _mm256_store_ps(p4, v16_res);
        _mm256_store_ps(p5, v48_res);
        _mm256_store_ps(p6, v_sub43515760);
        _mm256_store_ps(p7, v22_res);
      }
    }
    for (int i = 0; i < 0x2000; i += 0x1000) {
      for (int j = 0; j < 0x200; j += 8) {
        float *p0 = data + (j + i) * 4;
        float *p1 = data + (j + i + 0x1000) * 4;

        __m256 v0 = _mm256_load_ps(p0);
        __m256 v1 = _mm256_load_ps(p1);

        __m256 v_sum = _mm256_add_ps(v0, v1);
        __m256 v_diff = _mm256_sub_ps(v0, v1);

        _mm256_store_ps(p0, v_sum);
        _mm256_store_ps(p1, v_diff);
      }
    }
  }
  else if (stage == 0xf) {
    fast_fourier_transform(data, 0xd);
    fast_fourier_transform(data + 0x8000, 0xd);
    fast_fourier_transform(data + 0x10000, 0xd);
    fast_fourier_transform(data + 0x18000, 0xd);
    for (int i = 0; i < 0x8000; i += 0x8000) {
      for (int j = 0; j < 0x2000; j += 8) {
        float *p0 = data + (j + i) * 4;
        float *p1 = data + (j + i + 0x2000) * 4;
        float *p2 = data + (j + i + 0x4000) * 4;
        float *p3 = data + (j + i + 0x6000) * 4;

        __m256 v0 = _mm256_load_ps(p0);
        __m256 v1 = _mm256_load_ps(p1);
        __m256 v2 = _mm256_load_ps(p2);
        __m256 v3 = _mm256_load_ps(p3);

        __m256 v_sum01 = _mm256_add_ps(v0, v1);
        __m256 v_diff01 = _mm256_sub_ps(v0, v1);

        __m256 v_sum23 = _mm256_add_ps(v2, v3);
        __m256 v_diff23 = _mm256_sub_ps(v2, v3);

        __m256 v_sum_all = _mm256_add_ps(v_sum01, v_sum23);
        __m256 v_diff_sum = _mm256_sub_ps(v_sum01, v_sum23);

        __m256 v_sum_diff = _mm256_add_ps(v_diff01, v_diff23);
        __m256 v_diff_diff = _mm256_sub_ps(v_diff01, v_diff23);

        _mm256_store_ps(p0, v_sum_all);
        _mm256_store_ps(p1, v_sum_diff);
        _mm256_store_ps(p2, v_diff_sum);
        _mm256_store_ps(p3, v_diff_diff);
      }
    }
  }
}
