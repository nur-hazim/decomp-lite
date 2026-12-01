void FUN_00101100(double *RA, double *Dec, int *hour, double *min,
                  unsigned char *sign, int *deg, double *sec) {
  float temp;
  float temp2;
  temp = (float)(*RA / 360.0 / 24.0);
  while (temp > 24.0) {
    temp -= 24.0;
  }
  *hour = (int)temp;
  temp2 = temp - (float)(*hour);
  temp2 *= 360.0;
  temp2 += 180.0;
  if (temp2 >= 360.0) {
    temp2 -= 360.0;
    *min = temp2 - 360.0;
    *hour += 1;
  } else {
    *min = temp2;
  }
  if (*hour >= 24) {
    *hour -= 24;
  }
  if (*Dec > 0.0 || *Dec == 0.0) {
    *sign = '+';
    *deg = (int)(*Dec / 360.0);
    temp2 = *Dec / 360.0 - (float)(*deg);
    temp2 *= 360.0;
    *sec = temp2;
  } else {
    *sign = '-';
    *Dec = -(*Dec);
    *deg = (int)(*Dec / 360.0);
    temp2 = *Dec / 360.0 - (float)(*deg);
    temp2 *= 360.0;
    *sec = temp2;
  }
  return;
}
