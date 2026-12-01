void calculate_offsets(float scale, float offset, float magnitude, float *out_x, float *out_y, float *out_z)
{
  float res_x = 0.0;
  float res_y = 0.0;
  float res_z = 0.0;

  if (magnitude == 0.0) {
    res_x = 0.0;
    res_y = 0.0;
    res_z = 0.0;
  }
  else {
    res_x = magnitude;
    res_y = magnitude;
    res_z = magnitude;

    if (offset != 0.0) {
      float factor = 3.14159265f * scale; // Assuming DAT_00102000 is PI
      if (3.14159265f <= factor) {
        factor = 0.0;
      }
      int index = (int)factor;
      float frac = factor - (float)index;
      
      float val_a = (float)((1.0 - (double)offset) * (double)magnitude); // Assuming DAT_00102008 is 1.0
      float val_b = (float)((1.0 - (double)(offset * frac)) * (double)magnitude);
      float val_c = (float)((1.0 - (double)offset * (1.0 - (double)frac)) * (double)magnitude);

      res_x = magnitude;
      res_y = val_c;
      res_z = val_a;

      if (index == 1) {
        res_x = val_b;
        res_y = magnitude;
        res_z = val_a;
      } else if (index == 2) {
        res_x = val_a;
        res_y = magnitude;
        res_z = val_c;
      } else if (index == 3) {
        res_x = val_b;
        res_y = val_a;
        res_z = magnitude;
      } else if (index == 4) {
        res_x = val_c;
        res_y = val_a;
        res_z = magnitude;
      } else if (index == 5) {
        res_x = 0.0;
        res_y = 0.0;
        res_z = 0.0;
      } else {
        res_x = magnitude;
        res_y = val_a;
        res_z = val_b;
      }
    }
  }

  *out_x = res_x; //fixed
  *out_y = res_y; //fixed
  *out_z = res_z; //fixed
} //fixed
