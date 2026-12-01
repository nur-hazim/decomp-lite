int FUN_00101100(int param1, int *param2) {
  int i = 0;
  int j;
  while (param1 % 53 == 0) {
    param2[i++] = 53;
    param1 /= 53;
  }
  while (param1 % 47 == 0) {
    param2[i++] = 47;
    param1 /= 47;
  }
  while (param1 % 43 == 0) {
    param2[i++] = 43;
    param1 /= 43;
  }
  while (param1 % 41 == 0) {
    param2[i++] = 41;
    param1 /= 41;
  }
  while (param1 % 37 == 0) {
    param2[i++] = 37;
    param1 /= 37;
  }
  while (param1 % 31 == 0) {
    param2[i++] = 31;
    param1 /= 31;
  }
  while (param1 % 29 == 0) {
    param2[i++] = 29;
    param1 /= 29;
  }
  while (param1 % 23 == 0) {
    param2[i++] = 23;
    param1 /= 23;
  }
  while (param1 % 19 == 0) {
    param2[i++] = 19;
    param1 /= 19;
  }
  while (param1 % 17 == 0) {
    param2[i++] = 17;
    param1 /= 17;
  }
  while (param1 % 13 == 0) {
    param2[i++] = 13;
    param1 /= 13;
  }
  while (param1 % 11 == 0) {
    param2[i++] = 11;
    param1 /= 11;
  }
  while (param1 % 8 == 0) {
    param2[i++] = 8;
    param1 /= 8;
  }
  while (param1 % 7 == 0) {
    param2[i++] = 7;
    param1 /= 7;
  }
  while (param1 % 5 == 0) {
    param2[i++] = 5;
    param1 /= 5;
  }
  while (param1 % 4 == 0) {
    param2[i++] = 4;
    param1 /= 4;
  }
  while (param1 % 3 == 0) {
    param2[i++] = 3;
    param1 /= 3;
  }
  while (param1 % 2 == 0) {
    param2[i++] = 2;
    param1 /= 2;
  }
  for (j = 11; param1 > 1; j += 6) {
    while (param1 % j == 0) {
      param2[i++] = j;
      param1 /= j;
    }
    j += 2;
    while (param1 % j == 0) {
      param2[i++] = j;
      param1 /= j;
    }
  }
  return i;
}
