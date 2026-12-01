void
FUN_0010112c (double *FUN_0010112c_x, double *FUN_0010112c_y, double *FUN_0010112c_w, int FUN_0010112c_n, double FUN_0010112c_x0, double *FUN_0010112c_y0)
{
  int FUN_0010112c_i;
  double FUN_0010112c_x1;
  double FUN_0010112c_x2;
  double FUN_0010112c_y1;
  double FUN_0010112c_y2;
  double FUN_0010112c_w1;
  double FUN_0010112c_w2;
  double FUN_0010112c_t1;
  double FUN_0010112c_t2;
  double FUN_0010112c_s1;
  double FUN_0010112c_s2;
  double FUN_0010112c_dx;
  double FUN_0010112c_dy;
  double FUN_0010112c_d;
  double FUN_0010112c_sum;

  FUN_0010112c_sum = 0.0;
  for (FUN_0010112c_i = 1;
       (FUN_0010112c_i < FUN_0010112c_n) && (FUN_0010112c_x[FUN_0010112c_i - 1] < FUN_0010112c_x0);
       FUN_0010112c_i++)
    {
      if (FUN_0010112c_x[FUN_0010112c_i] < FUN_0010112c_x0)
        {
          continue;
        }
      else
        {
          if (FUN_0010112c_i < (FUN_0010112c_n - 1))
            {
              if (FUN_0010112c_x[FUN_0010112c_i + 1] > FUN_0010112c_x0)
                {
                  FUN_0010112c_x2 = FUN_0010112c_x[FUN_0010112c_i + 1];
                }
              else
                {
                  FUN_0010112c_x2 = FUN_0010112c_x0;
                }
            }
          else
            {
              FUN_0010112c_x2 = FUN_0010112c_x0;
            }
          FUN_0010112c_x1 = FUN_0010112c_x[FUN_0010112c_i - 1];
          FUN_0010112c_y1 = FUN_0010112c_y[FUN_0010112c_i - 1];
          FUN_0010112c_y2 = FUN_0010112c_y[FUN_0010112c_i];
          FUN_0010112c_w1 = FUN_0010112c_w[FUN_0010112c_i - 1];
          FUN_0010112c_w2 = FUN_0010112c_w[FUN_0010112c_i];
          FUN_0010112c_dx = FUN_0010112c_x2 - FUN_0010112c_x1;
          FUN_0010112c_dy = FUN_0010112c_y2 - FUN_0010112c_y1;
          FUN_0010112c_d = FUN_0010112c_dx * FUN_0010112c_dx;
          FUN_0010112c_t1 = (FUN_0010112c_x2 - FUN_0010112c_x0) / FUN_0010112c_dx;
          FUN_0010112c_t2 = (FUN_0010112c_x0 - FUN_0010112c_x1) / FUN_0010112c_dx;
          FUN_0010112c_s1 = FUN_0010112c_t1 * FUN_0010112c_t1;
          FUN_0010112c_s2 = FUN_0010112c_t2 * FUN_0010112c_t2;
          FUN_0010112c_sum +=
            (FUN_0010112c_dx * (FUN_0010112c_dy * (FUN_0010112c_t2 * (1.0 - FUN_0010112c_s1) * 0.5 +
                                                  FUN_0010112c_t1 * 0.5) +
                                FUN_0010112c_w2 * FUN_0010112c_s2 * 0.5 +
                                FUN_0010112c_w1 * (1.0 - FUN_0010112c_s2) * 0.5)) +
             (FUN_0010112c_d * (FUN_0010112c_dy * (FUN_0010112c_s1 * (-2.0) +
                                                   FUN_0010112c_s2 * 2.0) +
                                FUN_0010112c_w2 * FUN_0010112c_s2 * 0.5 +
                                FUN_0010112c_w1 * (1.0 - FUN_0010112c_s2) * 0.5)) / 6.0);
        }
    }
  *FUN_0010112c_y0 = FUN_0010112c_sum;
}
