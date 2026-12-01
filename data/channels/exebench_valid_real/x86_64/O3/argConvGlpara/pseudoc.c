
void FUN_00101100(double *param_1,undefined8 *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = *param_1;
  dVar1 = param_1[4];
  *(float *)(param_2 + 2) = (float)param_1[1];
  *(float *)(param_2 + 4) = (float)param_1[2];
  dVar2 = param_1[3];
  *param_2 = CONCAT44((float)dVar1,(float)dVar3);
  *(float *)((long)param_2 + 0x14) = (float)param_1[5];
  *(float *)((long)param_2 + 0x24) = (float)param_1[6];
  *(float *)((long)param_2 + 0x34) = (float)param_1[7];
  *(float *)(param_2 + 1) = (float)param_1[8];
  *(float *)(param_2 + 3) = (float)param_1[9];
  *(float *)(param_2 + 5) = (float)param_1[10];
  dVar1 = param_1[0xb];
  *(float *)(param_2 + 6) = (float)dVar2;
  *(undefined4 *)((long)param_2 + 0x2c) = 0;
  *(undefined4 *)((long)param_2 + 0x1c) = 0;
  *(undefined4 *)((long)param_2 + 0xc) = 0;
  *(undefined4 *)((long)param_2 + 0x3c) = 0x3f800000;
  *(float *)(param_2 + 7) = (float)dVar1;
  return;
}

