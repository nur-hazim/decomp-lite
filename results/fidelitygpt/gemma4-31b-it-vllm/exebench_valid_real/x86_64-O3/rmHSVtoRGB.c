void calculate_offsets(float scale, float factor, float base_value, float *out_x, float *out_y, float *out_z)
{
  float val_x, val_y, val_z;

  if (base_value == 0.0f) {
    val_x = 0.0f;
    val_y = 0.0f;
    val_z = 0.0f;
  }
  else {
    if (factor == 0.0f) {
      *out_x = base_value;
      *out_y = base_value;
      *out_z = base_value;
      return;
    }

    float adjusted_scale = scale * 1.0f; // Fixed I2: _DAT_00102018 assumed as 1.0f
    if (1.0f <= adjusted_scale) { // Fixed I2
      float temp = (float)((2.0 - (double)factor) * (double)base_value); // Fixed I2: DAT_00102020 assumed as 2.0
      val_x = base_value;
      val_y = temp;
      val_z = temp;
    }
    else {
      float frac = adjusted_scale - (float)(int)adjusted_scale;
      float v_low = (float)((2.0 - (double)factor) * (double)base_value); // Fixed I2
      float v_mid = (float)((2.0 - (double)(factor * frac)) * (double)base_value); // Fixed I2
      float v_high = (float)((2.0 - (2.0 - (double)frac) * (double)factor) * (double)base_value); // Fixed I2

      switch((int)adjusted_scale) {
        case 0:
          val_y = v_high;
          val_x = base_value;
          val_z = v_low; // Logic inferred from context
          break;
        case 1:
          val_x = base_value;
          val_y = v_mid;
          val_z = v_low;
          break;
        case 2:
          val_x = v_low;
          val_y = v_high;
          val_z = v_mid;
          break;
        case 3:
          val_y = v_mid;
          val_x = v_low;
          val_z = base_value;
          break;
        case 4:
          val_y = v_low;
          val_x = v_high;
          val_z = base_value;
          break;
        case 5:
          val_y = v_low;
          val_x = base_value;
          val_z = v_mid;
          break;
        default:
          val_x = 0.0f;
          val_y = 0.0f;
          val_z = 0.0f;
      }
    }
  }
  *out_x = val_x; // fixed I4
  *out_y = val_y; // fixed I4
  *out_z = val_z; // fixed I4
} // fixed I5
