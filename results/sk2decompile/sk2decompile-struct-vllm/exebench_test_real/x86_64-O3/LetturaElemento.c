unsigned int FUN_00101160(unsigned char *param1, int param2, int param3) {
  float *local0 = (float *)param1;
  int local1 = (int)local0[1];
  unsigned int *local2 =
      (unsigned int *)(param1 + param2 * local1 + param3);
  return *local2;
}
