void swap_polar_cenit(char *str)
{
  int i;

  while (*str != '\0') {
    i = 0;
    while ("CENITcenitPOLARpolar"[i] != '\0' && "CENITcenitPOLARpolar"[i] != *str) {
      i++;
    }

    if ("CENITcenitPOLARpolar"[i] != '\0') {
      *str = "POLARpolarCENITcenit"[i];
    }
    str++;
  }
} //fixed
