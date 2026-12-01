 void
get_human_control(float *u, float *u_human)
{
  u_human[0] = -u[1];
  u_human[1] = u[0];
}
