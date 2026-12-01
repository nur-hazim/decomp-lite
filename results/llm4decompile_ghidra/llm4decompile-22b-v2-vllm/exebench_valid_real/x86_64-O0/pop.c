char FUN_0010116e(char *arg0, int32 *arg4) {
 int32 eax_16 = 0xff;
 if (*arg4 >= 100) {
  eax_16 = 0xff;
 } else {
  if (*arg4 < 0) {
   eax_16 = 0xff;
  } else {
   eax_16 = arg0[*arg4];
   *arg4 = *arg4 - 1;
  }
 }
 return eax_16;
}
