void FUN_00101100(float H, float S, float V, float *R, float *G, float *B) {
  float h, h1, v, v1, v2, v3;
  int i;
  if (V == 0) {
    *R = 0;
    *G = 0;
    *B = 0;
    return;
  }
  if (S == 0) {
    *R = V;
    *G = V;
    *B = V;
    return;
  }
  H *= 6.28318530717958647692;
  i = (int)H;
  h = H - i;
  h1 = 1 - h;
  v = V * (1 - S);
  v1 = V * (1 - S * h);
  v2 = V * (1 - S * h1);
  v3 = V;
  switch (i) {
    case 0:
      *R = v3;
      *G = v2;
      *B = v;
      break;
    case 1:
      *R = v1;
      *G = v3;
      *B = v;
      break;
    case 2:
      *R = v;
      *G = v3;
      *B = v2;
      break;
    case 3:
      *R = v;
      *G = v1;
      *B = v3;
      break;
    case 4:
      *R = v2;
      *G = v;
      *B = v3;
      break;
    case 5:
      *R = v3;
      *G = v;
      *B = v1;
      break;
    default:
      *R = 0;
      *G = 0;
      *B = 0;
      break;
  }
}
