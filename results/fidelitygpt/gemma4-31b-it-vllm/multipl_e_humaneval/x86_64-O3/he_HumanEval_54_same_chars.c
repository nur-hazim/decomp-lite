unsigned long check_string_equivalence(unsigned char *str1, unsigned char *str2, void *unused1, void *unused2)
{
  unsigned char bVar1;
  unsigned long result;
  long i;
  char set1[256];
  char set2[264];
  long stack_canary;

  stack_canary = __stack_chk_guard; //fixed I1, I6
  
  if (str1 == NULL || str2 == NULL) {
    result = (str1 == str2); //fixed I4, I6
  }
  else {
    result = 0; //fixed I4, I6
    
    memset(set1, 0, 256); //fixed I1, I4
    memset(set2, 0, 256); //fixed I1, I4
    
    bVar1 = *str1;
    while (bVar1 != 0) {
      set1[bVar1] = 1;
      str1++;
      bVar1 = *str1;
    }
    
    bVar1 = *str2;
    while (bVar1 != 0) {
      set2[bVar1] = 1;
      str2++;
      bVar1 = *str2;
    }
    
    for (i = 0; i < 256; i++) {
      if (set1[i] != set2[i]) {
        goto LAB_001011e7;
      }
    }
    result = 1; //fixed I4
  }

LAB_001011e7:
  if (stack_canary == __stack_chk_guard) { //fixed I6
    return result; //fixed I5
  }
  __stack_chk_fail(); //fixed I6
}
