void FUN_00101100(float *param_1)
{
  /* Shift and scale the first four elements of the array */
  *param_1 = param_1[1] * _DAT_00102000;
  param_1[1] = param_1[2] * _UNK_00102004;
  param_1[2] = param_1[3] * _UNK_00102008;
  param_1[3] = param_1[4] * _UNK_0010200c;
  
  /* Process 64-bit value at index 5, scale components, and store as a combined 64-bit value at index 4 */
  *(ulong *)(param_1 + 4) = CONCAT44(
    (float)((ulong)*(undefined8 *)(param_1 + 5) >> 0x20) * DAT_00102010._4_4_,
    (float)*(undefined8 *)(param_1 + 5) * (float)DAT_00102010
  );

  /* Scale element 6 based on element 7 and reset element 7 to zero */
  param_1[6] = DAT_00102018 * param_1[7];
  param_1[7] = 0.0;
}
