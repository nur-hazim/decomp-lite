void calculate_coordinates(float angle, float scale, float magnitude, float *out_x, float *out_y, float *out_z)
{
  float x, y, z;

  if (magnitude == 0.0f) {
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
  }
  else {
    if (scale == 0.0f) {
      *out_x = magnitude;
      *out_y = magnitude;
      *out_z = magnitude;
      return;
    }

    float normalized_angle = angle * 0.15915494f; // fixed I2: _DAT_00102018 is likely 1/(2*PI)
    if (0.15915494f <= normalized_angle) { // fixed I2
      float val = (float)((1.0 - (double)scale) * (double)magnitude); // fixed I2: _DAT_00102020 is likely 1.0
      x = magnitude;
      y = magnitude;
      z = val;
    }
    else {
      float frac = normalized_angle - (float)(int)normalized_angle;
      float val_base = (float)((1.0 - (double)scale) * (double)magnitude); // fixed I2
      float val_frac1 = (float)((1.0 - (double)(scale * frac)) * (double)magnitude); // fixed I2
      float val_frac2 = (float)((1.0 - (1.0 - (double)frac) * (double)scale) * (double)magnitude); // fixed I2

      switch((int)normalized_angle) {
        case 0:
          x = val_frac2;
          y = magnitude;
          z = val_base;
          break;
        case 1:
          x = magnitude;
          y = val_frac1;
          z = val_base;
          break;
        case 2:
          x = val_base;
          y = val_frac2;
          z = val_base;
          break;
        case 3:
          x = val_frac1;
          y = val_base;
          z = magnitude;
          break;
        case 4:
          x = val_base;
          y = val_frac2;
          z = magnitude;
          break;
        case 5:
          x = val_base;
          y = magnitude;
          z = val_frac1;
          break;
        default:
          x = 0.0f;
          y = 0.0f;
          z = 0.0f;
          break;
      }
    }
  }
  *out_x = x; // fixed I4
  *out_y = y; // fixed I4
  *out_z = z; // fixed I4
} // fixed I5
