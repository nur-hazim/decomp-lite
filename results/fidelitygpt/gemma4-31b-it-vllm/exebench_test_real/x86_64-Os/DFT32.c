void process_matrix_transform(float *data, long params)
{
  float *current_ptr;
  float *base_ptr;
  float *temp_ptr;
  long offset;
  float val1, val2, val3, val4;
  float scale_factor;

  current_ptr = data;
  do {
    val1 = current_ptr[0] - current_ptr[1];
    val3 = current_ptr[0] + current_ptr[1];
    val2 = current_ptr[2] - current_ptr[3];
    val4 = current_ptr[2] + current_ptr[3];
    current_ptr[2] = val3 - val4;
    current_ptr[0] = val3 + val4;
    current_ptr[3] = val1 - val2;
    current_ptr[1] = val1 + val2;
    current_ptr += 4;
  } while (current_ptr != data + 0x20); //fixed I1

  scale_factor = DAT_00102000; //fixed I2
  base_ptr = data;
  do {
    val2 = base_ptr[4];
    val3 = base_ptr[6];
    base_ptr[4] = base_ptr[0] - val2;
    base_ptr[0] = base_ptr[0] + val2;
    base_ptr[6] = base_ptr[2] - val3;
    base_ptr[2] = base_ptr[2] + val3;
    val3 = (base_ptr[5] - base_ptr[7]) * scale_factor;
    val4 = (base_ptr[5] + base_ptr[7]) * scale_factor;
    base_ptr[5] = base_ptr[1] - val4;
    val2 = base_ptr[3];
    base_ptr[1] = base_ptr[1] + val4;
    base_ptr[3] = val3 + val2;
    base_ptr[7] = val2 - val3;
    base_ptr += 8;
  } while (base_ptr != data + 0x20); //fixed I1

  current_ptr = data;
  for (int i = 0; i < 2; i++) { //fixed I3, I4
    val1 = current_ptr[8]; //fixed I1
    offset = 0;
    val2 = current_ptr[12]; //fixed I1
    current_ptr[8] = current_ptr[0] - val1; //fixed I1
    current_ptr[0] = current_ptr[0] + val1; //fixed I1
    current_ptr[12] = current_ptr[4] - val2; //fixed I1
    current_ptr[4] = current_ptr[4] + val2; //fixed I1
    
    temp_ptr = current_ptr;
    float *inner_ptr = current_ptr;
    do {
      float p_val1 = ((float *)params)[(8 + offset) / 4]; //fixed I1
      float p_val2 = ((float *)params)[(0x28 + offset) / 4]; //fixed I1
      offset += 8;
      val3 = temp_ptr[7]; //fixed I1
      val4 = inner_ptr[9] * p_val2 + temp_ptr[15] * p_val1; //fixed I1
      val1 = inner_ptr[9] * p_val1 - temp_ptr[15] * p_val2; //fixed I1
      inner_ptr[9] = inner_ptr[1] - val4; //fixed I1
      inner_ptr[1] = inner_ptr[1] + val4; //fixed I1
      temp_ptr[15] = val3 - val1; //fixed I1
      temp_ptr[7] = val3 + val1; //fixed I1
      temp_ptr--; //fixed I1
      inner_ptr++; //fixed I1
    } while (offset != 0x18);
    current_ptr += 16; //fixed I1
  }

  val1 = data[16]; //fixed I1
  offset = 4;
  val2 = data[24]; //fixed I1
  data[16] = data[0] - val1; //fixed I1
  data[0] = data[0] + val1; //fixed I1
  data[24] = data[8] - val2; //fixed I1
  data[8] = data[8] + val2; //fixed I1

  temp_ptr = data + 15; //fixed I1
  do {
    float d_val = ((float *)data)[(offset + 0x40) / 4]; //fixed I1
    float p_val = ((float *)params)[(0x20 + offset) / 4]; //fixed I1
    val3 = *temp_ptr; //fixed I1
    val4 = d_val * p_val + temp_ptr[16] * ((float *)params)[offset / 4]; //fixed I1
    val1 = d_val * ((float *)params)[offset / 4] - temp_ptr[16] * p_val; //fixed I1
    ((float *)data)[(offset + 0x40) / 4] = ((float *)data)[offset / 4] - val4; //fixed I1
    ((float *)data)[offset / 4] = ((float *)data)[offset / 4] + val4; //fixed I1
    offset += 4;
    temp_ptr[16] = val3 - val1; //fixed I1
    *temp_ptr = val3 + val1; //fixed I1
    temp_ptr--; //fixed I1
  } while (offset != 0x20);
  return;
}
