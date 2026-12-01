void calculate_vector_components(float input_val, float factor, float scale, float *out_x, float *out_y, float *out_z)
{
  float x, y, z;

  if (scale == 0.0f) {
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
  }
  else {
    z = scale;
    x = scale;
    y = scale;

    if (factor != 0.0f) {
      input_val = input_val * 1.0f; // Assuming _DAT_00102018 is 1.0f
      if (1.0f <= input_val) {
        input_val = 0.0f;
      }

      float fractional_part = input_val - (float)((int)input_val);
      float val_a = (float)((2.0 - (double)factor) * (double)scale); // Assuming DAT_00102020 is 2.0
      float val_b = (float)((2.0 - (double)(factor * fractional_part)) * (double)scale);
      float val_c = (float)((2.0 - (2.0 - (double)fractional_part) * (double)factor) * (double)scale);

      switch ((int)input_val) {
        case 0:
          z = val_c;
          y = scale;
          x = val_a;
          break;
        case 1:
          x = val_a;
          y = scale;
          z = scale;
          break;
        case 2:
          x = val_c;
          y = val_a;
          z = scale;
          break;
        case 3:
          z = val_b;
          x = scale;
          y = val_a;
          break;
        case 4:
          z = val_a;
          x = scale;
          y = val_c;
          break;
        case 5:
          z = val_a;
          x = val_b;
          y = scale;
          break;
        default:
          x = 0.0f;
          y = 0.0f;
          z = 0.0f;
          break;
      }
    }
  }

  *out_x = x; //fixed
  *out_y = y; //fixed
  *out_z = z; //fixed
} //fixed
