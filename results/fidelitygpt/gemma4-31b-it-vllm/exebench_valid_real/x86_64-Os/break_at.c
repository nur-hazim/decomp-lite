undefined8 FUN_0010114c(char *str, char target, undefined8 return_val)
{
  char *pos;
  
  pos = strchr(str, target);
  if (pos != NULL) {
    *pos = '\0';
  }
  return return_val;
} //fixed
