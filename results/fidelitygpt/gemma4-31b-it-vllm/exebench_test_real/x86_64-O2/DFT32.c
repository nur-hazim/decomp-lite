void process_matrix_transform(float *data, long param_2)
{
  float temp_val;
  float temp_val2;
  float temp_val3;
  float temp_val4;
  float temp_val5;
  float temp_val6;
  float temp_val7;
  float temp_val8;
  float temp_val9;
  float temp_val10;
  bool loop_flag;
  float *ptr_current;
  float *ptr_next;
  float *ptr_base;
  float *ptr_ref;
  float *ptr_offset;
  float *ptr_ext;
  float val_sum;
  float val_diff;
  float val_res1;
  float val_res2;
  float val_res3;
  float val_res4;
  float val_res5;
  float val_res6;
  float val_res7;
  float val_res8;
  float val_res9;
  float val_res10;
  float val_res11;
  float val_res12;

  ptr_base = data;
  do {
    temp_val = *ptr_base;
    val_sum = ptr_base[1];
    val_res1 = ptr_base[2];
    temp_val2 = ptr_base[3];
    ptr_current = ptr_base + 4;
    *ptr_base = temp_val2 + val_res1 + val_sum + temp_val;
    ptr_base[1] = (val_res1 - temp_val2) + (temp_val - val_sum);
    ptr_base[2] = (val_sum + temp_val) - (temp_val2 + val_res1);
    ptr_base[3] = (temp_val - val_sum) - (val_res1 - temp_val2);
    ptr_base = ptr_current;
  } while (ptr_current != data + 0x20);

  temp_val = data[4];
  val_sum = data[6];
  loop_flag = false;
  val_res1 = data[0x10];
  temp_val2 = data[0x11];
  temp_val3 = data[0x12]; //fixed
  temp_val4 = data[0x13]; //fixed
  temp_val5 = data[0x18]; //fixed
  temp_val6 = data[0x19]; //fixed
  temp_val7 = data[0x1a]; //fixed
  temp_val8 = data[0x1b]; //fixed
  temp_val9 = data[0xc]; //fixed
  temp_val10 = data[0xe]; //fixed
  val_res3 = (data[7] + data[5]) * DAT_00102000; //fixed
  val_res5 = (data[0xf] + data[0xd]) * DAT_00102000; //fixed
  val_res6 = (data[0x17] + data[0x15]) * DAT_00102000; //fixed
  val_res7 = (data[0x1f] + data[0x1d]) * DAT_00102000; //fixed
  val_diff = (data[5] - data[7]) * DAT_00102000; //fixed
  val_res4 = (data[0xd] - data[0xf]) * DAT_00102000; //fixed
  val_res8 = (data[0x15] - data[0x17]) * DAT_00102000; //fixed
  val_res9 = (data[0x1d] - data[0x1f]) * DAT_00102000; //fixed

  data[4] = *data - temp_val; //fixed
  data[5] = data[1] - val_res3; //fixed
  data[6] = data[2] - val_sum; //fixed
  data[7] = data[3] - val_diff; //fixed
  *data = temp_val + *data; //fixed
  data[1] = val_res3 + data[1]; //fixed
  data[2] = val_sum + data[2]; //fixed
  data[3] = val_diff + data[3]; //fixed
  data[0xc] = data[8] - temp_val9; //fixed
  data[0xd] = data[9] - val_res5; //fixed
  data[0xe] = data[10] - temp_val10; //fixed
  data[0xf] = data[0xb] - val_res4; //fixed
  data[8] = temp_val9 + data[8]; //fixed
  data[9] = val_res5 + data[9]; //fixed
  data[10] = temp_val10 + data[10]; //fixed
  data[0xb] = val_res4 + data[0xb]; //fixed
  data[0x10] = data[0x14] + val_res1; //fixed
  data[0x11] = val_res6 + temp_val2; //fixed
  data[0x12] = data[0x16] + temp_val3; //fixed
  data[0x13] = val_res8 + temp_val4; //fixed
  data[0x14] = val_res1 - data[0x14]; //fixed
  data[0x15] = temp_val2 - val_res6; //fixed
  data[0x16] = temp_val3 - data[0x16]; //fixed
  data[0x17] = temp_val4 - val_res8; //fixed
  data[0x18] = data[0x1c] + temp_val5; //fixed
  data[0x19] = val_res7 + temp_val6; //fixed
  data[0x1a] = data[0x1e] + temp_val7; //fixed
  data[0x1b] = val_res9 + temp_val8; //fixed
  data[0x1c] = temp_val5 - data[0x1c]; //fixed
  data[0x1d] = temp_val6 - val_res7; //fixed
  data[0x1e] = temp_val7 - data[0x1e]; //fixed
  data[0x1f] = temp_val8 - val_res9; //fixed

  ptr_base = data;
  for (int i = 0; i < 2; i++) {
    temp_val = ptr_base[8]; //fixed
    val_sum = ptr_base[0xc]; //fixed
    ptr_base[8] = *ptr_base - temp_val; //fixed
    *ptr_base = *ptr_base + temp_val; //fixed
    ptr_base[0xc] = ptr_base[4] - val_sum; //fixed
    ptr_base[4] = ptr_base[4] + val_sum; //fixed
    
    ptr_current = ptr_base;
    ptr_ref = ptr_base;
    ptr_ext = (float *)(param_2 + 0x28);
    do {
      ptr_offset = ptr_ext + 2;
      ptr_next = ptr_current + 1;
      temp_val = ptr_ref[7]; //fixed
      val_res1 = ptr_current[9] * (*ptr_ext) + ptr_ref[0xf] * ptr_ext[-8]; //fixed
      val_sum = ptr_current[9] * ptr_ext[-8] - ptr_ref[0xf] * (*ptr_ext); //fixed
      ptr_current[9] = *ptr_next - val_res1; //fixed
      *ptr_next = *ptr_next + val_res1; //fixed
      ptr_ref[0xf] = temp_val - val_sum; //fixed
      ptr_ref[7] = temp_val + val_sum; //fixed
      ptr_current = ptr_next;
      ptr_ref = ptr_ref - 1;
      ptr_ext = ptr_offset;
    } while (ptr_offset != (float *)(param_2 + 0x40));
    ptr_base = ptr_base + 0x10;
  } //fixed

  temp_val = data[0x10]; //fixed
  ptr_ext = data + 8;
  val_sum = data[0x18]; //fixed
  data[0x10] = *data - temp_val; //fixed
  *data = *data + temp_val; //fixed
  data[0x18] = *ptr_ext - val_sum; //fixed
  *ptr_ext = *ptr_ext + val_sum; //fixed

  ptr_base = data + 0xf;
  ptr_current = data + 0x11;
  ptr_ref = (float *)(param_2 + 0x24);
  while (ptr_ext != ptr_base) { //fixed
    ptr_next = ptr_base - 1;
    temp_val = *ptr_base;
    val_res1 = *ptr_current * (*ptr_ref) + ptr_base[0x10] * ptr_ref[-8]; //fixed
    val_sum = *ptr_current * ptr_ref[-8] - ptr_base[0x10] * (*ptr_ref); //fixed
    *ptr_current = ptr_current[-0x10] - val_res1; //fixed
    ptr_current[-0x10] = ptr_current[-0x10] + val_res1; //fixed
    ptr_base[0x10] = temp_val - val_sum; //fixed
    *ptr_base = temp_val + val_sum;
    ptr_base = ptr_next;
    ptr_current = ptr_current + 1;
    ptr_ref = ptr_ref + 1;
  }
  return;
}
