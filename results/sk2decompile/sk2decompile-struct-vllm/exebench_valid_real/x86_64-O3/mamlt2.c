void FUN_00101100(double *pDouble00, double *pDouble04, double *pDouble12) {
  pDouble12[4] = 0.0 + pDouble00[4] * pDouble04[4];
  pDouble12[4] = pDouble12[4] + pDouble00[5] * pDouble04[5];
  pDouble12[5] = 0.0 + pDouble00[4] * pDouble04[5];
  pDouble12[5] = pDouble12[5] + pDouble00[5] * pDouble04[6];
  pDouble12[5 + 4] = 0.0 + pDouble00[5 + 4] * pDouble04[4];
  pDouble12[5 + 4] = pDouble12[5 + 4] + pDouble00[5 + 5] * pDouble04[5];
  pDouble12[5 + 5] = 0.0 + pDouble00[5 + 4] * pDouble04[5];
  pDouble12[5 + 5] = pDouble12[5 + 5] + pDouble00[5 + 5] * pDouble04[6];
}
