void copy_and_convert_data(double *src, float *dest)
{
  dest[0] = (float)src[0]; //fixed
  dest[1] = (float)src[8]; //fixed
  dest[2] = (float)src[1]; //fixed
  dest[3] = (float)src[9]; //fixed
  dest[4] = (float)src[2]; //fixed
  dest[5] = (float)src[10]; //fixed
  dest[6] = (float)src[3]; //fixed
  dest[7] = (float)src[11]; //fixed
  dest[8] = 0.0f; //fixed
  dest[9] = (float)src[4]; //fixed
  dest[10] = 0.0f; //fixed
  dest[11] = (float)src[5]; //fixed
  dest[12] = 0.0f; //fixed
  dest[13] = (float)src[6]; //fixed
  dest[14] = 0.0f; //fixed
  dest[15] = (float)src[7]; //fixed
  dest[16] = 1.0f; //fixed
} //fixed
