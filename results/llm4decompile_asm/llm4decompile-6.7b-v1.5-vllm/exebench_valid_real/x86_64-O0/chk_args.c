int sub_10f9(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int *a17, int *a18)
{
 if (((unsigned int)a1 & 3) != 0 || ((unsigned int)a4 & 3) != 0 || ((unsigned int)a9 & 3) != 0 || ((unsigned int)a12 & 3) != 0)
  goto fail;
 if (a2 < 1 || a3 < 1 || a7 < 1 || a8 < 1 || a5 < 0 || a6 < 0 || a7 < 1 || a8 < 1 || a10 < 0 || a11 < 0 || a13 < 1 || a14 < 1)
  goto fail;
 if (a5 + a7 > a2 || a6 + a8 > a3 || a10 + a13 > a7 || a11 + a14 > a8)
  goto fail;
 if (a7 == a13)
  *a17 = 1;
 else if (a13 * 2 == a7)
  *a17 = 2;
 else
  goto fail;
 if (a8 == a14)
  *a18 = 1;
 else if (a14 * 2 == a8)
  *a18 = 2;
 else
  goto fail;
 return 1;
fail:
 return 0;
}
