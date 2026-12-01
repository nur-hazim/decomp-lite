void FUN_00101180(double *param_1, int *param_2, int *param_3) {
  int piVar1[param_2[0]];
  int iVar2 = -1;
  int iVar3 = 0;
  int i;
  int j;
  double temp;
  for (i = 0; i < param_2[0]; i++) {
    j = iVar3;
    for (int k = 0; k < iVar2; k++) {
      if (piVar1[k] == j) {
        j++;
      }
    }
    iVar3 = j + 1;
    for (j = iVar3; j < param_2[0]; j++) {
      i = j;
      for (int k = 0; k < iVar2; k++) {
        if (piVar1[k] == i) {
          i++;
        }
      }
      temp = param_1[iVar3 - 1] - param_1[i];
      if (temp >= 0.0) {
        if (temp == 0.0) {
          iVar2++;
          *param_3 = *param_3 - 1;
          piVar1[iVar2] = i;
        }
      }
    }
  }
}
