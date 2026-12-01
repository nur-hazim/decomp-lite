uint FUN_00101100(uint n, int *counts)
{
  int count;
  uint temp_n;

  counts[0] = 0;
  counts[1] = 0;
  counts[2] = 0;

  if ((n & 1) == 0) {
    count = 1;
    if (n < 2) {
      return 1;
    }
    do {
      int current_count = count;
      n = n >> 1;
      if (n == 1) {
        counts[0] = current_count;
        goto LAB_00101146;
      }
      count = current_count + 1;
    } while ((n & 1) == 0);
    counts[0] = count;

joined_r0x00101191:
    if (n >= 3) goto LAB_00101200; //fixed
  }
  else {
    if (n >= 3) { //fixed
      if (n >= 3) { //fixed
        return 1;
      }
      if (n < 2) {
        return 1;
      }
      goto joined_r0x00101191;
    }
    if (n < 2) {
      return 1;
    }
  }

  count = 1;
  temp_n = n;
  do {
    int current_count = count;
    temp_n = temp_n / 3; //fixed
    if (n < 6) {
      counts[1] = current_count; //fixed
      goto LAB_00101146;
    }
    count = current_count + 1;
    n = temp_n; //fixed
  } while (n >= 3); //fixed
  counts[1] = count; //fixed
  n = temp_n; //fixed

LAB_00101200:
  count = 1;
  temp_n = n; //fixed
  if (n >= 5) { //fixed
    do {
      int current_count = count; //fixed
      temp_n = temp_n / 5;
      if (n < 10) {
        counts[2] = current_count; //fixed
        goto LAB_00101146;
      }
      count = current_count + 1;
      n = temp_n;
    } while (n >= 5); //fixed
    counts[2] = count; //fixed
  }

LAB_00101146:
  return (uint)(n != 1);
}
