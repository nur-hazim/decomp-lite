int sub_10f9(double t, int *hour, int *min, int *sec)
{
 int t_sec = (int)(t * 3600.0);
 *hour = t_sec / 3600;
 *min = (t_sec - *hour * 3600) / 60;
 *sec = t_sec - *hour * 3600 - *min * 60;
 return 0;
}
