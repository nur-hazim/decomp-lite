void
mp_mul_2(mp_int * a, mp_int * b)
{
 mp_int t;
 int ix, iy;
 mp_digit W, _W, _W1;
 mp_word W2, _W2;







 ((&t)->used = (0));







 W = b->dp[0] & ((((mp_digit)1)<<((mp_digit)16))-((mp_digit)1));
 W2 = (b->dp[0] >> ((mp_digit)16)) & ((((mp_digit)1)<<((mp_digit)16))-((mp_digit)1));







 _W = W * W;
 _W1 = _W & ((((mp_digit)1)<<((mp_digit)16))-((mp_digit)1));
 _W2 = _W >> ((mp_digit)16);







 W = W2 * W;
 _W = (_W2 << ((mp_digit)16)) | W;







 if ((_W & ((((mp_digit)1)<<((mp_digit)16))-((mp_digit)1))) < W) {
  _W1 += 1;
 }







 a->dp[0] = _W1;







 for (ix = 1; ix < 4; ix++) {







  W = b->dp[0] & ((((mp_digit)1)<<((mp_digit)16))-((mp_digit)1));
  W2 = (b->dp[0] >> ((mp_digit)16)) & ((((mp_digit)1)<<((mp_digit)16))-((mp_digit)1));







  _W = W * W2;
  _W1 = _W & ((((mp_digit)1)<<((mp_digit)16))-((mp_digit)1));
  _W2 = _W >> ((mp_digit)16);







  W = W * W;
