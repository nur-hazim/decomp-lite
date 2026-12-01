int sub_112c(float *a1, float a2)
{
 float *pf;

 pf = a1 + 3;
 *pf = a2;
 if (a2 < 0.0f) {
  *(pf + 1) = (float)(1.0 / 0.0);
  if (a2 == (float)(1.0 / 0.0)) {
   *(pf + 2) = (float)(1.0 / 0.0);
  } else {
   *(pf + 2) = (float)(0.0 / 0.0);
  }
 } else {
  *(pf + 1) = a2;
  *(pf + 2) = a2;
 }
 return 0;
}
