 void
sub_complex(int a_re, int a_im, int b_re, int b_im, int *c_re, int *c_im)
{
    *c_re = a_re * b_im - a_im * b_re;
    *c_im = a_im * b_im;
}
