void FUN_001010f9(int32_t ARG_001010f9_0, int32_t *ARG_001010f9_1, int32_t *ARG_001010f9_2, int32_t *ARG_001010f9_3, int32_t *ARG_001010f9_4, int32_t *ARG_001010f9_5, int32_t *ARG_001010f9_6)
{
 int32_t i;
 for (i = 0; i < 3; i++) {
  if (i < ARG_001010f9_0) {
   ARG_001010f9_1[i] = ARG_001010f9_4[i];
   ARG_001010f9_2[i] = ARG_001010f9_5[i];
   ARG_001010f9_3[i] = ARG_001010f9_6[i];
  } else {
   ARG_001010f9_1[i] = 0;
   ARG_001010f9_2[i] = 1;
   ARG_001010f9_3[i] = 1;
  }
 }
}
