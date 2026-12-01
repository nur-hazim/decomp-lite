void encrypt_string(char *str)
{
  int index;
  long stack_canary;
  int key[3];
  
  stack_canary = __stack_chk_guard; //fixed
  key[0] = 0x100000003; //fixed
  key[1] = 2; //fixed
  key[2] = 0; //fixed
  index = 0;
  for (; *str != '\0'; str++) {
    *str = *str + (char)key[index]; //fixed
    index++;
    if (index == 3) {
      index = 0;
    }
  }
  if (stack_canary != __stack_chk_guard) { //fixed
    __stack_chk_fail();
  }
  return;
} //fixed
