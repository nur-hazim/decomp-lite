void FUN_001010f9(unsigned int param1, unsigned int *param2,
                  unsigned int *param3) {
  unsigned int local0;
  local0 = 0x12345678;
  param3[1] = param2[1];
  param3[0] = param2[0] ^ local0;
}
