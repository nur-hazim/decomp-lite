
long FUN_0010116e(long param_1,long param_2)

{
  undefined8 local_10;
  
  for (local_10 = 0; *(char *)(local_10 + param_2) != '\0'; local_10 = local_10 + 1) {
    *(undefined1 *)(local_10 + param_1) = *(undefined1 *)(local_10 + param_2);
  }
  *(undefined1 *)(local_10 + param_1) = 0;
  return param_1;
}

