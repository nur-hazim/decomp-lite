int
FUN_00101100(double parm1, int *parm2, int *parm3, int *parm4)
{
 int tmp;

 tmp = (int)(parm1 * 1000.0);
 *parm2 = tmp / 3600;
 tmp %= 3600;
 *parm3 = tmp / 60;
 *parm4 = tmp % 60;
 return 0;
}
