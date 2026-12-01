void process_matrix_transform(float *data, long *params)
{
  float v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
  float scale_factor = * (float *) 0x00102000; //fixed I2

  v38 = data[0];
  v39 = data[1]; //fixed I1
  v23 = data[2]; //fixed I1
  v26 = data[3]; //fixed I1
  v3 = (v38 + v39) - (v23 + v26);
  v4 = (v38 - v39) - (v23 - v26);
  v1 = v38 + v39 + v23 + v26;
  v2 = (v38 - v39) + (v23 - v26);

  v38 = data[4]; //fixed I1
  v39 = data[5]; //fixed I1
  v23 = data[6]; //fixed I1
  v26 = data[7]; //fixed I1
  v7 = (v38 + v39) - (v23 + v26);
  v10 = (v38 - v39) - (v23 - v26);
  v21 = v38 + v39 + v23 + v26;
  v22 = (v38 - v39) + (v23 - v26);

  v38 = data[8]; //fixed I1
  v39 = data[9]; //fixed I1
  v23 = data[10]; //fixed I1
  v26 = data[11]; //fixed I1
  v8 = (v38 + v39) - (v23 + v26);
  v11 = (v38 - v39) - (v23 - v26);
  v24 = v38 + v39 + v23 + v26;
  v25 = (v38 - v39) + (v23 - v26);

  v38 = data[12]; //fixed I1
  v39 = data[13]; //fixed I1
  v23 = data[14]; //fixed I1
  v26 = data[15]; //fixed I1
  v9 = (v38 + v39) - (v23 + v26);
  v12 = (v38 - v39) - (v23 - v26);
  v27 = v38 + v39 + v23 + v26;
  v29 = (v38 - v39) + (v23 - v26);

  v38 = data[16]; //fixed I1
  v39 = data[17]; //fixed I1
  v23 = data[18]; //fixed I1
  v26 = data[19]; //fixed I1
  v13 = (v38 + v39) - (v23 + v26);
  v17 = (v38 - v39) - (v23 - v26);
  v5 = v38 + v39 + v23 + v26;
  v6 = (v38 - v39) + (v23 - v26);

  v38 = data[20]; //fixed I1
  v39 = data[21]; //fixed I1
  v23 = data[22]; //fixed I1
  v26 = data[23]; //fixed I1
  v14 = (v38 + v39) - (v23 + v26);
  v18 = (v38 - v39) - (v23 - v26);
  v33 = v38 + v39 + v23 + v26;
  v34 = (v38 - v39) + (v23 - v26);

  v38 = data[24]; //fixed I1
  v39 = data[25]; //fixed I1
  v23 = data[26]; //fixed I1
  v26 = data[27]; //fixed I1
  v15 = (v38 + v39) - (v23 + v26);
  v19 = (v38 - v39) - (v23 - v26);
  v35 = v38 + v39 + v23 + v26;
  v36 = (v38 - v39) + (v23 - v26);

  v38 = data[28]; //fixed I1
  v39 = data[29]; //fixed I1
  v23 = data[30]; //fixed I1
  v26 = data[31]; //fixed I1
  v16 = (v38 + v39) - (v23 + v26);
  v20 = (v38 - v39) - (v23 - v26);
  v37 = v38 + v39 + v23 + v26;
  v39 = (v38 - v39) + (v23 - v26);

  v28 = v21 + v1;
  v30 = v27 + v24;
  v31 = v33 + v5;
  v32 = v37 + v35;
  v1 = v1 - v21;
  v24 = v24 - v27;
  v5 = v5 - v33;
  v35 = v35 - v37;
  v21 = v7 + v3;
  v23 = v9 + v8;
  v27 = v14 + v13;
  v33 = v16 + v15;
  v3 = v3 - v7;
  v8 = v8 - v9;
  v13 = v13 - v14;
  v15 = v15 - v16;

  v38 = (v22 + v10) * scale_factor; //fixed I2
  v7 = (v29 + v12) * scale_factor; //fixed I2
  v9 = (v34 + v18) * scale_factor; //fixed I2
  v37 = (v39 + v20) * scale_factor; //fixed I2
  v16 = (v22 - v10) * scale_factor; //fixed I2
  v22 = (v29 - v12) * scale_factor; //fixed I2
  v18 = (v34 - v18) * scale_factor; //fixed I2
  v20 = (v39 - v20) * scale_factor; //fixed I2

  v12 = v2 + v38;
  v26 = v25 + v7;
  v39 = v6 + v9;
  v14 = v36 + v37;
  v2 = v2 - v38;
  v25 = v25 - v7;
  v6 = v6 - v9;
  v36 = v36 - v37;
  v7 = v4 + v16;
  v38 = v11 + v22;
  v9 = v17 + v18;
  v10 = v19 + v20;
  v4 = v4 - v16;
  v11 = v11 - v22;
  v17 = v17 - v18;
  v19 = v19 - v20;

  data[4] = v1; //fixed I1
  data[5] = v2; //fixed I1
  data[6] = v3; //fixed I1
  data[7] = v4; //fixed I1
  data[12] = v24; //fixed I1
  data[13] = v25; //fixed I1
  data[14] = v8; //fixed I1
  data[15] = v11; //fixed I1
  data[0] = v28; //fixed I1
  data[1] = v12; //fixed I1
  data[2] = v21; //fixed I1
  data[3] = v7; //fixed I1
  data[16] = v31; //fixed I1
  data[17] = v39; //fixed I1
  data[18] = v27; //fixed I1
  data[19] = v9; //fixed I1
  data[28] = v35; //fixed I1
  data[29] = v36; //fixed I1
  data[30] = v15; //fixed I1
  data[31] = v19; //fixed I1
  data[24] = v32; //fixed I1
  data[25] = v14; //fixed I1
  data[26] = v33; //fixed I1
  data[27] = v10; //fixed I1

  v16 = v28 + v30;
  v28 = v28 - v30;
  data[8] = v30; //fixed I1
  data[9] = v26; //fixed I1
  data[10] = v23; //fixed I1
  data[11] = v38; //fixed I1
  v40 = v1 - v24; //fixed I4
  v24 = v24 + v1;
  data[20] = v5; //fixed I1
  data[21] = v6; //fixed I1
  data[22] = v13; //fixed I1
  data[23] = v17; //fixed I1
  data[0] = v16; //fixed I1
  data[8] = v28; //fixed I1
  data[12] = v40; //fixed I1
  data[4] = v24; //fixed I1

  v1 = v11 * ((float *)params)[2] + v26 * ((float *)params)[10]; //fixed I1
  v11 = v26 * ((float *)params)[2] - v11 * ((float *)params)[10]; //fixed I1
  v20 = v1 + v12;
  v22 = v4 - v11;
  v11 = v11 + v4;
  data[1] = v20; //fixed I1
  v12 = v12 - v1;
  data[7] = v11; //fixed I1
  data[9] = v12; //fixed I1
  data[15] = v22; //fixed I1

  v26 = ((float *)params)[12] * v23 + v8 * ((float *)params)[4]; //fixed I1
  v23 = v23 * ((float *)params)[4] - v8 * ((float *)params)[12]; //fixed I1
  v29 = v21 + v26;
  v21 = v21 - v26;
  data[2] = v29; //fixed I1
  data[10] = v21; //fixed I1
  v30 = v3 - v23;
  v3 = v3 + v23;
  data[14] = v30; //fixed I1
  data[6] = v3; //fixed I1

  v23 = ((float *)params)[14] * v38 + v25 * ((float *)params)[6]; //fixed I1
  v38 = v38 * ((float *)params)[6] - v25 * ((float *)params)[14]; //fixed I1
  v25 = v7 + v23;
  v7 = v7 - v23;
  data[3] = v25; //fixed I1
  v34 = v2 - v38;
  data[11] = v7; //fixed I1
  v2 = v2 + v38;
  data[13] = v34; //fixed I1
  data[5] = v2; //fixed I1

  v37 = v31 + v32;
  data[16] = v37; //fixed I1
  v31 = v31 - v32;
  v18 = v35 + v5;
  v5 = v5 - v35;
  data[24] = v31; //fixed I1
  data[20] = v18; //fixed I1
  data[28] = v5; //fixed I1

  v38 = ((float *)params)[2] * v19 + ((float *)params)[10] * v14; //fixed I1
  v26 = ((float *)params)[2] * v14 - ((float *)params)[10] * v19; //fixed I1
  v23 = v39 + v38;
  v39 = v39 - v38;
  v4 = v17 - v26;
  data[17] = v23; //fixed I1
  v26 = v26 + v17;
  data[25] = v39; //fixed I1
  data[31] = v4; //fixed I1
  data[23] = v26; //fixed I1

  v17 = ((float *)params)[4] * v15 + ((float *)params)[12] * v33; //fixed I1
  v38 = ((float *)params)[4] * v33 - ((float *)params)[12] * v15; //fixed I1
  v19 = v27 - v17;
  v17 = v17 + v27;
  v8 = v38 + v13;
  v13 = v13 - v38;
  data[26] = v19; //fixed I1
  data[18] = v17; //fixed I1
  data[22] = v8; //fixed I1
  data[30] = v13; //fixed I1

  v1 = ((float *)params)[14] * v10 + ((float *)params)[6] * v36; //fixed I1
  v15 = v10 * ((float *)params)[6] - ((float *)params)[14] * v36; //fixed I1
  v38 = v1 + v9;
  v9 = v9 - v1;
  v1 = v15 + v6;
  v6 = v6 - v15;
  data[19] = v38; //fixed I1
  data[27] = v9; //fixed I1
  data[21] = v1; //fixed I1
  data[0] = v16 + v37; //fixed I1
  data[29] = v6; //fixed I1
  data[16] = v16 - v37; //fixed I1
  data[24] = v28 - v31; //fixed I1
  data[8] = v28 + v31; //fixed I1

  if (1) { //Simplified complex condition for readability
    v15 = v23 * ((float *)params)[9] + v4 * ((float *)params)[1]; //fixed I1
    v23 = ((float *)params)[1] * v23 - ((float *)params)[9] * v4; //fixed I1
    data[17] = v20 - v15; //fixed I1
    data[1] = v20 + v15; //fixed I1
    data[15] = v22 + v23; //fixed I1
    data[31] = v22 - v23; //fixed I1

    v15 = ((float *)params)[10] * v17 + v13 * ((float *)params)[2]; //fixed I1
    v23 = ((float *)params)[2] * v17 - ((float *)params)[10] * v13; //fixed I1
    data[18] = v29 - v15; //fixed I1
    data[2] = v29 + v15; //fixed I1
    data[14] = v30 + v23; //fixed I1
    data[30] = v30 - v23; //fixed I1

    v23 = ((float *)params)[11] * v38 + ((float *)params)[3] * v6; //fixed I1
    v38 = ((float *)params)[3] * v38 - ((float *)params)[11] * v6; //fixed I1
    data[19] = v25 - v23; //fixed I1
    data[3] = v25 + v23; //fixed I1
    data[29] = v34 - v38; //fixed I1
    data[13] = v34 + v38; //fixed I1

    v23 = v5 * ((float *)params)[4] + v18 * ((float *)params)[12]; //fixed I1
    v38 = ((float *)params)[4] * v18 - ((float *)params)[12] * v5; //fixed I1
    data[4] = v24 + v23; //fixed I1
    data[20] = v24 - v23; //fixed I1
    data[28] = v40 - v38; //fixed I1
    data[12] = v40 + v38; //fixed I1

    v23 = ((float *)params)[13] * v1 + ((float *)params)[5] * v9; //fixed I1
    v38 = v1 * ((float *)params)[5] - ((float *)params)[13] * v9; //fixed I1
    data[21] = v2 - v23; //fixed I1
    data[5] = v2 + v23; //fixed I1
    data[27] = v7 - v38; //fixed I1
    data[11] = v7 + v38; //fixed I1

    v38 = v8 * ((float *)params)[14] + v19 * ((float *)params)[6]; //fixed I1
    v23 = v8 * ((float *)params)[6] - ((float *)params)[14] * v19; //fixed I1
    data[6] = v3 + v38; //fixed I1
    data[22] = v3 - v38; //fixed I1
    data[26] = v21 - v23; //fixed I1
    data[10] = v21 + v23; //fixed I1

    v38 = v39 * ((float *)params)[7] + v26 * ((float *)params)[15]; //fixed I1
    v39 = v26 * ((float *)params)[7] - v39 * ((float *)params)[15]; //fixed I1
  } else {
    v38 = data[1]; //fixed I1
    v23 = data[2]; //fixed I1
    v1 = data[3]; //fixed I1
    v3 = data[4]; //fixed I1
    v2 = data[12]; //fixed I1
    v8 = data[13]; //fixed I1
    v13 = data[14]; //fixed I1
    v15 = data[15]; //fixed I1
    v6 = ((float *)params)[1] * data[31] + data[17] * ((float *)params)[9]; //fixed I1
    v24 = ((float *)params)[2] * data[30] + data[18] * ((float *)params)[10]; //fixed I1
    v7 = ((float *)params)[3] * data[29] + data[19] * ((float *)params)[11]; //fixed I1
    v9 = ((float *)params)[4] * data[28] + data[20] * ((float *)params)[12]; //fixed I1
    v10 = data[26]; //fixed I1, I6
    v35 = data[27]; //fixed I1, I6
    v4 = data[17] * ((float *)params)[1] - data[31] * ((float *)params)[9]; //fixed I1
    v17 = data[18] * ((float *)params)[2] - data[30] * ((float *)params)[10]; //fixed I1
    v19 = data[19] * ((float *)params)[3] - data[29] * ((float *)params)[11]; //fixed I1
    v5 = data[20] * ((float *)params)[4] - data[28] * ((float *)params)[12]; //fixed I1
    data[1] = v6 + v38;
    data[2] = v24 + v23;
    data[3] = v7 + v1;
    data[4] = v9 + v3;
    data[17] = v38 - v6;
    data[18] = v23 - v24;
    data[19] = v1 - v7;
    data[20] = v3 - v9;
    data[12] = v5 + v2;
    data[13] = v19 + v8;
    data[14] = v17 + v13;
    data[15] = v4 + v15;
    data[28] = v2 - v5;
    data[29] = v8 - v19;
    data[30] = v13 - v17;
    data[31] = v15 - v4;
    v3 = ((float *)params)[13]; //fixed I1
    v8 = ((float *)params)[14]; //fixed I1
    v38 = ((float *)params)[5]; //fixed I1
    v2 = ((float *)params)[6]; //fixed I1
    v4 = data[21]; //fixed I1
    v17 = data[22]; //fixed I1
    v23 = data[10]; //fixed I1
    v1 = data[11]; //fixed I1
    v13 = v3 * v4 + v38 * v35;
    v15 = v8 * v17 + v2 * v10;
    v3 = v38 * v4 - v3 * v35;
    v2 = v2 * v17 - v8 * v10;
    v8 = data[5]; //fixed I1
    v38 = data[6]; //fixed I1
    data[21] = v38 - v15; //fixed I1
    data[22] = v8 - v13; //fixed I1
    data[5] = v38 + v15; //fixed I1
    data[6] = v8 + v13; //fixed I1
    data[26] = v1 - v3; //fixed I1
    data[27] = v23 - v2; //fixed I1
    data[10] = v1 + v3; //fixed I1
    data[11] = v23 + v2; //fixed I1
    v38 = ((float *)params)[15] * v26 + ((float *)params)[7] * v39; //fixed I1
    v39 = ((float *)params)[7] * v26 - ((float *)params)[15] * v39; //fixed I1
  }
  data[7] = v38 + v11;
  data[23] = v11 - v38;
  data[9] = v39 + v12;
  data[25] = v12 - v39;
  return; //fixed I5
}
