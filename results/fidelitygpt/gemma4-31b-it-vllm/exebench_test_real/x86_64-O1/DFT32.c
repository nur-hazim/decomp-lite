void fast_fourier_transform(float *data, long config_ptr)
{
  float *current_ptr;
  float *temp_ptr;
  float f_val1;
  float f_val2;
  float f_val3;
  float f_val4;
  float scale_factor;
  
  scale_factor = DAT_00102000; //fixed I2

  current_ptr = data;
  do {
    f_val3 = current_ptr[0] + current_ptr[1];
    f_val1 = current_ptr[0] - current_ptr[1];
    f_val4 = current_ptr[2] + current_ptr[3];
    f_val2 = current_ptr[2] - current_ptr[3];
    current_ptr[0] = f_val3 + f_val4;
    current_ptr[2] = f_val3 - f_val4;
    current_ptr[1] = f_val1 + f_val2;
    current_ptr[3] = f_val1 - f_val2;
    current_ptr = current_ptr + 4;
  } while (current_ptr != data + 0x20);

  temp_ptr = data;
  do {
    f_val2 = temp_ptr[0];
    temp_ptr[0] = f_val2 + temp_ptr[4];
    temp_ptr[4] = f_val2 - temp_ptr[4];
    f_val2 = temp_ptr[2];
    temp_ptr[2] = f_val2 + temp_ptr[6];
    temp_ptr[6] = f_val2 - temp_ptr[6];
    f_val2 = temp_ptr[1];
    f_val4 = (temp_ptr[5] + temp_ptr[7]) * scale_factor;
    f_val3 = (temp_ptr[5] - temp_ptr[7]) * scale_factor;
    temp_ptr[1] = f_val2 + f_val4;
    temp_ptr[5] = f_val2 - f_val4;
    f_val2 = temp_ptr[3];
    temp_ptr[3] = f_val3 + f_val2;
    temp_ptr[7] = f_val2 - f_val3;
    temp_ptr = temp_ptr + 8;
  } while (temp_ptr != data + 0x20);

  current_ptr = data;
  for (int i = 0; i < 0x20; i += 0x10) { //fixed I4
    f_val1 = current_ptr[0];
    current_ptr[0] = f_val1 + current_ptr[8]; //fixed I1
    current_ptr[8] = f_val1 - current_ptr[8]; //fixed I1
    f_val1 = current_ptr[4];
    current_ptr[4] = f_val1 + current_ptr[12]; //fixed I1
    current_ptr[12] = f_val1 - current_ptr[12]; //fixed I1
    
    float *config_val = (float *)(config_ptr + 0x28); //fixed I1
    float *left_ptr = current_ptr;
    float *right_ptr = current_ptr;
    
    do {
      f_val1 = left_ptr[1];
      f_val2 = right_ptr[7];
      f_val4 = left_ptr[9] * config_val[0] + right_ptr[15] * config_val[-8]; //fixed I1
      f_val3 = left_ptr[9] * config_val[-8] - right_ptr[15] * config_val[0]; //fixed I1
      left_ptr[1] = f_val1 + f_val4; //fixed I1
      left_ptr[9] = f_val1 - f_val4; //fixed I1
      right_ptr[7] = f_val2 + f_val3; //fixed I1
      right_ptr[15] = f_val2 - f_val3; //fixed I1
      left_ptr = left_ptr + 1;
      right_ptr = right_ptr - 1;
      config_val = config_val + 2;
    } while (config_val != (float *)(config_ptr + 0x40)); //fixed I1
    
    current_ptr = current_ptr + 0x10;
  }

  f_val1 = data[0];
  data[0] = f_val1 + data[16]; //fixed I1
  data[16] = f_val1 - data[16]; //fixed I1
  f_val1 = data[8];
  data[8] = f_val1 + data[24]; //fixed I1
  data[24] = f_val1 - data[24]; //fixed I1

  float *p_right = data + 15; //fixed I1
  float *p_config = (float *)(config_ptr + 0x24); //fixed I1
  float *p_left = data + 17; //fixed I1
  do {
    f_val1 = p_left[-16]; //fixed I1
    f_val2 = p_right[0];
    f_val4 = p_left[0] * p_config[0] + p_right[16] * p_config[-8]; //fixed I1
    f_val3 = p_left[0] * p_config[-8] - p_right[16] * p_config[0]; //fixed I1
    p_left[-16] = f_val1 + f_val4; //fixed I1
    p_left[0] = f_val1 - f_val4; //fixed I1
    p_right[0] = f_val2 + f_val3; //fixed I1
    p_right[16] = f_val2 - f_val3; //fixed I1
    p_right = p_right - 1;
    p_config = p_config + 1;
    p_left = p_left + 1;
  } while (p_right != data + 8); //fixed I1
} //fixed I5
