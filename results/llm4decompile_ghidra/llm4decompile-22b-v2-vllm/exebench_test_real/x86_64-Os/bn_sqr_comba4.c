void
mp_mul_2(mp_int * a, mp_int * b)
{
 mp_int t;
 int ix, iy;
 mp_digit W, _W, _W1;
 mp_word W2, _W2;







 ((&t)->used = (8), (&t)->sign = 0, (&t)->dp[0] = (((mp_digit)1) << ((mp_digit)60)) / (((mp_digit)1) << ((mp_digit)60)) % (((mp_digit)1) << ((mp_digit)60)), (&t)->dp[1] = (((mp_digit)1) << ((mp_digit)60)) / (((mp_digit)1) << ((mp_dig
