
sub_10f9(Assistant *data, long *x, long n) {
 long i;
 long sum = 0;
 long sign = 1;
 for (i = 0; i < n; i++) {
  sum += (x[i] > 0 ? x[i] : -x[i]);
  sign *= (x[i] > 0 ? 1 : (x[i] < 0 ? -1 : 0));
 }
 data->a = 2;
 data->b = sum * sign;
 data->c = 0;
 data->d = 0;
 data->e = 0;
 data->f = 0;
 data->g = 0;
 return data;
}
