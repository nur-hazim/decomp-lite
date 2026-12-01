unsigned int FUN_00101139(char *param1, char *param2) {
  char *local0;
  long long local1 = strtoll(param1, &local0, 10);
  long long local2 = strtoll(local0 + 1, NULL, 10);
  long long local3 = strtoll(param2, &local0, 10);
  long long local4 = strtoll(local0 + 1, NULL, 10);
  long long local5 = local1 * local3;
  long long local6 = local2 * local4;
  unsigned int eax = (unsigned int)(local5 / local6);
  unsigned int edx = (local5 % local6 == 0);
  return (eax << 8) | edx;
}
