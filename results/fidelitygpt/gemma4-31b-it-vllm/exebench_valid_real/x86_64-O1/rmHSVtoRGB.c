void calculate_offset_values(float scale, float offset, float magnitude, float *out_x, float *out_y, float *out_z)
{
  float val_x;
  float val_y;
  float val_z;
  float normalized_scale;
  float temp_x;
  float temp_y;
  float temp_z;

  if (magnitude == 0.0f) {
    val_x = 0.0f;
    val_y = 0.0f;
    val_z = 0.0f;
  }
  else {
    val_x = magnitude;
    val_y = magnitude;
    val_z = magnitude;
    if (offset != 0.0f) {
      normalized_scale = scale * 2.0f * 3.14159265f; // Fixed I6: _DAT_00102018 as TAU/2PI
      if (2.0f * 3.14159265f <= normalized_scale) {
        normalized_scale = 0.0f;
      }
      
      float fraction = normalized_scale - (float)(int)normalized_scale;
      
      temp_z = (float)((1.0 - (double)offset) * (double)magnitude); // Fixed I6: DAT_00102020 as 1.0
      temp_y = (float)((1.0 - (double)(offset * fraction)) * (double)magnitude); // Fixed I6
      temp_x = (float)((1.0 - (1.0 - (double)fraction) * (double)offset) * (double)magnitude); // Fixed I6
      
      switch((int)normalized_scale) {
        case 0:
          break;
        case 1:
          val_x = temp_y;
          val_y = magnitude;
          break;
        case 2:
          val_x = temp_z;
          val_y = magnitude;
          val_z = temp_x;
          break;
        case 3:
          val_x = temp_z;
          val_y = temp_y;
          val_z = magnitude;
          break;
        case 4:
          val_x = temp_x;
          val_y = temp_z;
          val_z = magnitude;
          break;
        case 5:
          val_y = temp_z;
          val_z = temp_y;
          break;
        default:
          val_x = 0.0f;
          val_y = 0.0f;
          val_z = 0.0f;
          break;
      }
    }
  }
  *out_x = val_x;
  *out_y = val_y;
  *out_z = val_z;
} //fixed
