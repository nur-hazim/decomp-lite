int
poly_clip_line(double *p1, double *p2, double *p3, double *p4,
        double *p5, double *p6, double *p7, double *p8)
{
  double x1, y1, x2, y2, x3, y3, x4, y4, x5, y5, x6, y6, x7, y7, x8, y8;
  double x12, y12, x34, y34, x56, y56, x78, y78;
  double den, num, num_p1p4, num_p3p2, num_p5p8, num_p7p6;
  double t1, t2, t3, t4, t5, t6, t7, t8;
  double t1_num, t2_num, t3_num, t4_num, t5_num, t6_num, t7_num, t8_num;
  double t1_den, t2_den, t3_den, t4_den, t5_den, t6_den, t7_den, t8_den;
  double t1_min, t2_min, t3_min, t4_min, t5_min, t6_min, t7_min, t8_min;
  double t1_max, t2_max, t3_max, t4_max, t5_max, t6_max, t7_max, t8_max;
  double t_min, t_max;
  double x, y;
  int inside = 1;

  x1 = p1[0];
  y1 = p1[1];
  x2 = p2[0];
  y2 = p2[1];
  x3 = p3[0];
  y3 = p3[1];
  x4 = p4[0];
  y4 = p4[1];
  x5 = p5[0];
  y5 = p5[1];
  x6 = p6[0];
  y6 = p6[1];
  x7 = p7[0];
  x8 = p8[0];
  y7 = p7[1];
  y8 = p8[1];

  x12 = x2 - x1;
  y12 = y2 - y1;
  x34 = x4 - x3;
  y34 = y4 - y3;
  x56 = x6 - x5;
  y56 = y6 - y5;
  x78 = x8 - x7;
  y78 = y8 - y7;

  t1_num = (x3 - x1) * y12 - y3 * x12;
  t1_den = x12 * y56 - y12 * x56;
  t2_num = (x4 - x2) * y21 - y4 * x21;
  t2_den = x21 * y68 - y21 * x68;
  t3_num = (x1 - x3) * y34 - y1 * x34;
  t3_den = x34 * y76 - y34 * x76;
  t4_num = (x2 - x4) * y43 - y2 * x43;
  t4_den = x43 * y87 - y43 * x87;

  t5_num = (x7 - x5) * y58 - y7 * x58;
  t5_den = x58 * y14 - y58 * x14;
  t6_num = (x8 - x6) * y67 - y8 * x67;
  t6_den = x67 * y23 - y67 * x23;
  t7_num = (x5 - x7) * y76 - y5 * x76;
  t7_den = x76 * y34 - y76 * x34;
  t8_num = (x6 - x8) * y87 - y6 * x87;
  t8_den = x87 * y43 - y87 * x43;

  t1_min = t1_num / t1_den;
  t2_min = t2_num / t2_den;
  t3_min = t3_num / t3_den;
  t4_min = t4_num / t4_den;
  t5_min = t5_num / t5_den;
  t6_min = t6_num / t6_den;
  t7_min = t7_num / t7_den;
  t8_min = t8_num / t8_den;

  t1_max = t1_num / t1_den;
  t2_max = t2_num / t2_den;
  t3_max = t3_num / t3_den;
  t4_max = t4_num / t4_den;
  t5_max = t5_num / t5_den;
  t6_max = t6_num / t6_den;
  t7_max = t7_num / t7_den;
  t8_max = t8_num / t8_den;

  t_min = t1_min;
  t_max = t1_max;
  if (t2_min > t_min)
    t_min = t2_min;
  if (t3_min > t_min)
    t_min = t3_min;
  if (t4_min > t_min)
    t_min = t4_min;
  if (t5_min > t_min)
    t_min = t5_min;
  if (t6_min > t_min)
    t_min = t6_min;
  if (t7_min > t_min)
    t_min = t7_min;
  if (t8_min > t_min)
    t_min = t8_min;

  if (t2_max < t_max)
    t_max = t2_max;
  if (t3_max < t_max)
    t_max = t3_max;
  if (t4_max < t_max)
    t_max = t4_max;
  if (t5_max < t_max)
    t_max = t5_max;
  if (t6_max < t_max)
    t_max = t6_max;
  if (t7_max < t_max)
    t_max = t7_max;
  if (t8_max < t_max)
    t_max = t8_max;

  if (t_min > 1.0)
    inside = 0;
  if (t_max < 0.0)
    inside = 0;

  if (t_min > t_max)
    inside = 0;

  if (inside)
    {
      if (t_min > 0.0)
 {
   x = x1 + t_min * x12;
   y = y1 + t_min * y12;
   *p7 = x;
   *p8 = y;
 }
      else
 {
   x = x5 + t_min * x56;
   y = y5 + t_min * y56;
   *p7 = x;
   *p8 = y;
 }

      if (t_max < 1.0)
 {
   x = x1 + t_max * x12;
   y = y1 + t_max * y12;
   *p5 = x;
   *p6 = y;
 }
      else
 {
   x = x5 + t_max * x56;
   y = y5 + t_max * y56;
   *p5 = x;
   *p6 = y;
 }

      den = t_max - t_min;
      if (den != 0.0)
 {
   num_p1p4 = (x4 - x1) * y12 - y4 * x12;
   num_p3p2 = (x2 - x3) * y34 - y2 * x34;
   num_p5p8 = (x8 - x5) * y58 - y8 * x58;
   num_p7p6 = (x6 - x7) * y76 - y6 * x76;

   num = num_p1p4 + num_p3p2 + num_p5p8 + num_p7p6;
   *p7 = *p7 + num / den;
   *p5 = *p5 + num / den;
 }
    }

  return inside;
}
