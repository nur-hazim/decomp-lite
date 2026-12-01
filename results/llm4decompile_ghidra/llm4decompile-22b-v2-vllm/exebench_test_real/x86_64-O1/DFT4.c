void
FFTComplexToReal (FFTComplex * complex)
{
  float re, im, reim, imim;

  re = complex->re;
  im = complex->im;

  reim = re + im;
  imim = re - im;

  complex->re = reim;
  complex->im = imim;
}
