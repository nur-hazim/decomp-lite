 void
gsl_stats_moments_with_fixed_mean (const double data[], const size_t stride,
                                 const size_t n, const double mean,
                                 double *m2, double *m3, double *m4,
                                 int norm)
{
  double m2_ = 0.0 ;
  double m3_ = 0.0 ;
  double m4_ = 0.0 ;
  double delta ;
  double delta_n ;
  double delta_n2 ;
  double term ;
  size_t i ;

  if (n == 0)
    {
      *m2 = 0.0 ;
      *m3 = 0.0 ;
      *m4 = 0.0 ;
      return ;
    }

  if (mean == 0.0)
    {
      *m2 = 0.0 ;
      *m3 = 0.0 ;
      *m4 = 0.0 ;
      return ;
    }

  for (i = 0; i < n; i++)
    {
      delta = (data[i*stride] - mean) ;
      delta_n = delta / (n + 1) ;
      delta_n2 = delta_n * delta_n ;
      term = 1.0 - delta_n * m2_ ;

      switch (norm)
        {
        case 0:
          m2_ += delta * delta_n * n ;
          m3_ += delta_n2 * m2_ - 3 * delta * m3_ ;
          m4_ += delta_n2 * m3_ - 6 * delta * m4_ ;
          break ;

        case 1:
          m2_ += delta * delta_n ;
          m3_ += delta_n2 * delta ;
          m4_ += delta_n2 * delta_n ;
          break ;
        }
    }

  *m2 = m2_ / n ;
  *m3 = m3_ / (n * (n - 1)) ;
  *m4 = m4_ / (n * (n - 1) * (n - 2)) ;
}
