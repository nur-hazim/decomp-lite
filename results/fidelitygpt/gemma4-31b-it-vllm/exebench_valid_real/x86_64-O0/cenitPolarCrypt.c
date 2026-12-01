void replace_polar_cenit(char *str)
{
  int i;
  int j;
  
  i = 0;
  while (str[i] != '\0') {
    for (j = 0; "CENITcenitPOLARpolar"[j] != '\0'; j++) {
      if (str[i] == "CENITcenitPOLARpolar"[j]) {
        str[i] = "POLARpolarCENITcenit"[j];
        break;
      }
    }
    i++;
  }
} //fixed
