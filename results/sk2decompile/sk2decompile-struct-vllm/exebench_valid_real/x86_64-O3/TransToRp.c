void FUN_00101160(unsigned char** param1, unsigned char** param2,
                  unsigned char** param3) {
  if (param2 < param1 + 11 && param1 < param2 + 9) {
    param2[0] = param1[0];
    param2[1] = param1[1];
    param2[2] = param1[2];
    param2[3] = param1[4];
    param2[4] = param1[5];
    param2[5] = param1[6];
  } else {
    param2[0] = param1[0];
    param2[1] = param1[1];
    param2[2] = param1[2];
    param2[3] = param1[4];
    param2[4] = param1[5];
    param2[5] = param1[6];
  }
  param2[6] = param1[8];
  param2[7] = param1[9];
  param2[8] = param1[10];
  param3[0] = param1[3];
  param3[1] = param1[7];
  param3[2] = param1[11];
}
