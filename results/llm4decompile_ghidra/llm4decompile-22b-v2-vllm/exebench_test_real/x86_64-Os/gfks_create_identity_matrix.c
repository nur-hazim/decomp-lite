void
set_tetrahedra_dist_orig(double dist_orig[4][4])
{
  int i, j;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      dist_orig[i][j] = 0.0;
    }
  }

  dist_orig[0][0] = 1.0;
  dist_orig[1][1] = 1.0;
  dist_orig[2][2] = 1.0;
  dist_orig[3][3] = 1.0;
}
