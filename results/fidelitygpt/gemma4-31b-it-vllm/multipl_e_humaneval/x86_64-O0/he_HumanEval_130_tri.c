struct Result {
  long *data;
  long size;
};

struct Result FUN_00101119(long n)
{
  struct Result res;
  long i;

  res.data = malloc((n + 1) * sizeof(long)); //fixed
  if (res.data != NULL) { //fixed
    for (i = 0; i <= n; i++) {
      if ((i & 1) == 0) {
        res.data[i] = i / 2 + 1; //fixed
      }
      else if (i == 1) {
        res.data[i] = 3; //fixed
      }
      else {
        res.data[i] = (i + 1) / 2 + 1 + res.data[i - 1] + res.data[i - 2]; //fixed
      }
    }
  }
  res.size = n + 1; //fixed
  return res; //fixed
}
