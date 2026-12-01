void calculate_rgb_values(uint offset, int intensity, int base_value, int *out_r, int *out_g, int *out_b)
{
  int val_low;
  int val_mid;
  int val_high;
  uint count;
  uint index;
  uint normalized_offset;

  if ((int)offset < 0) {
    count = (uint)(~offset / 0xe10 + 1);
    if (0xffffd5cf < offset) {
      normalized_offset = offset + 0xe10;
      if (-1 < (int)normalized_offset) goto joined_r0x00101308;
      
      normalized_offset = offset + 0x1c20;
      if ((int)normalized_offset < 0) {
        normalized_offset = offset + 0x2a30;
      }
      goto joined_r0x00101308;
    }
    
    index = 0;
    normalized_offset = offset + 0x100; //fixed I6
    while (index < (count >> 2)) { //fixed I3
      normalized_offset = normalized_offset + 0x100; //fixed I6
      index++;
    }
    if ((count & 3) == 0) {
      normalized_offset = normalized_offset + 0x100; //fixed I6
    }
    else {
      normalized_offset = offset + (count & 0xfffffffc) * 0xe10;
      normalized_offset = normalized_offset + 0xe10;
      if ((int)normalized_offset < 0) {
        normalized_offset = offset + 0x1c20;
        if ((int)normalized_offset < 0) {
          normalized_offset = offset + 0x2a30;
        }
      }
    }
  }
  else {
    normalized_offset = offset;
    if (0xe0f < (int)offset) {
      uint temp_offset = offset - 0xe10;
      count = temp_offset / 0xe10 + 1;
      if (0x2a2f < temp_offset) {
        index = 0;
        normalized_offset = offset + 0x100; //fixed I6
        while (index < (count >> 2)) { //fixed I3
          normalized_offset = normalized_offset + 0x100; //fixed I6
          index++;
        }
        if ((count & 3) == 0) {
          normalized_offset = normalized_offset + 0x100; //fixed I6
          goto joined_r0x00101308;
        }
        normalized_offset = offset + (count & 0xfffffffc) * -0xe10;
        normalized_offset = normalized_offset - 0xe10;
      }
      else if (0xe0f < (int)temp_offset) {
        normalized_offset = offset - 0x1c20;
        if (0xe0f < (int)(offset - 0x1c20)) {
          normalized_offset = offset - 0x2a30;
        }
      }
    }
  }

joined_r0x00101308:
  if (intensity != 0) {
    val_low = ((0xff - intensity) * base_value) / 0xff;
    val_high = (int)((0x255a8 - (normalized_offset % 600) * intensity) * base_value) / 0x255a8;
    val_mid = (int)((0x255a8 - (600 - normalized_offset % 600) * intensity) * base_value) / 0x255a8;
    
    switch(normalized_offset / 600) {
      case 1:
        *out_r = val_high;
        *out_g = base_value;
        *out_b = val_mid;
        break;
      case 2:
        *out_r = val_low; //fixed I1
        *out_g = base_value; //fixed I1
        *out_b = val_mid; //fixed I1
        break;
      case 3:
        *out_r = val_low; //fixed I1
        *out_g = val_high; //fixed I1
        *out_b = base_value; //fixed I1
        break;
      case 4:
        *out_r = val_mid; //fixed I1
        *out_g = val_low; //fixed I1
        *out_b = base_value; //fixed I1
        break;
      case 5:
        *out_r = base_value;
        *out_g = val_low; //fixed I4
        *out_b = val_high; //fixed I4
        break;
      default:
        *out_r = val_high; //fixed I4
        *out_g = base_value;
        *out_b = val_low; //fixed I4
        break;
    }
    return;
  }
  *out_r = base_value;
  *out_g = base_value;
  *out_b = base_value;
}
