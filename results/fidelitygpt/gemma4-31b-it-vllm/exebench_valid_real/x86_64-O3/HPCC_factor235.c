uint FUN_00101100(uint value, int *counts)
{
  int count;
  uint temp_val;

  counts[0] = 0;
  counts[1] = 0;
  counts[2] = 0;

  if ((value & 1) == 0) {
    count = 1;
    if (value < 2) {
      return 1;
    }
    do {
      int current_count = count;
      value = value >> 1;
      if (value == 1) {
        counts[0] = current_count;
        goto LAB_00101146;
      }
      count = current_count + 1;
    } while ((value & 1) == 0);
    counts[0] = count;

    if (value < 3) goto LAB_00101200; //fixed I2
  }
  else {
    if (value < 3) { //fixed I2
      if (value < 2) { //fixed I2
        return 1;
      }
      return 1;
    }
    goto joined_r0x00101191;
  }

joined_r0x00101191:
  count = 1;
  temp_val = value;
  while (temp_val >= 3) { //fixed I3, I4
    int current_count = count;
    temp_val = temp_val / 3;
    if (temp_val < 2) { // Simplified logic
      counts[1] = current_count;
      goto LAB_00101146;
    }
    count = current_count + 1;
  }
  counts[1] = count; //fixed I1
  value = temp_val;

LAB_00101200:
  count = 1;
  temp_val = value;
  while (temp_val >= 5) { //fixed I3, I4
    int current_count = count;
    temp_val = temp_val / 5;
    if (temp_val < 2) {
      counts[2] = current_count;
      goto LAB_00101146;
    }
    count = current_count + 1;
  }
  counts[2] = count; //fixed I1

LAB_00101146:
  return (uint)(temp_val != 1);
} //fixed
