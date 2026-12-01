void FUN_001010f9(char *param_1, int32_t param_2, int32_t *param_3)
{
 uint8_t al = param_1[param_2];
 if (al >= 0x61 && al <= 0x7a) {
  if (*param_3 == 1) {
   param_1[param_2] = al - 0x20;
   *param_3 = 0;
  }
 } else if (al >= 0x30 && al <= 0x39) {
  *param_3 = 0;
 } else if (al >= 0x41 && al <= 0x5a) {
 } else {
  *param_3 = 1;
 }
 return;
}
