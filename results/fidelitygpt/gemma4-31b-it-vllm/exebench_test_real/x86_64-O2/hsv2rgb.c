void calculate_rgb_gradients(uint angle, int intensity, int base_value, int *out_r, int *out_g, int *out_b)
{
  uint normalized_angle;
  int min_val;
  int max_val;
  int mid_val;
  
  if ((int)angle < 0) {
    normalized_angle = angle + 0xe10;
    if ((int)normalized_angle < 0) {
      while ((int)normalized_angle < 0) {
        normalized_angle = angle + 0x1c20; //fixed I3
      }
    }
  }
  else {
    normalized_angle = angle;
    if (0xe0f < (int)angle) {
      normalized_angle = angle - 0xe10;
      if (0xe0f < (int)normalized_angle) {
        while (0xe0f < (int)normalized_angle) {
          normalized_angle = normalized_angle - 0x1c20; //fixed I3
        }
      }
    }
  }

  max_val = base_value;
  min_val = base_value;

  if (intensity != 0) {
    min_val = ((0xff - intensity) * base_value) / 0xff;
    mid_val = (int)((0x255a8 - (normalized_angle % 600) * intensity) * base_value) / 0x255a8;
    max_val = (int)((0x255a8 - (600 - normalized_angle % 600) * intensity) * base_value) / 0x255a8;

    switch(normalized_angle / 600) {
    case 1:
      *out_r = mid_val;
      *out_g = base_value;
      *out_b = min_val;
      return;
    case 2:
      *out_r = min_val; //fixed I4
      *out_g = base_value;
      *out_b = max_val; //fixed I4
      return;
    case 3:
      *out_r = min_val; //fixed I4
      *out_g = mid_val; //fixed I4
      *out_b = base_value;
      return;
    case 4:
      *out_r = max_val; //fixed I4
      *out_g = min_val; //fixed I4
      *out_b = base_value;
      return;
    case 5:
      *out_r = base_value;
      *out_g = min_val; //fixed I4
      *out_b = mid_val; //fixed I4
      return;
    default:
      break;
    }
  }

  *out_r = base_value;
  *out_g = max_val; //fixed I4
  *out_b = min_val; //fixed I4
}
