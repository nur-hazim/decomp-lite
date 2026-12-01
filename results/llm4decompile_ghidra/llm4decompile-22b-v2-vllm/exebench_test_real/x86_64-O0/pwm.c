void
MOMENTS(double *data,
     int n,
     double alpha,
     double beta,
     int flag,
     double *moments)
# 105 "/scratch/repos/new/home/jordi_armengol_estape/c-scraper/outputs/2022-01-22/02-19-57/repos/CMGI/cmgi-pet-utils/refs/heads/master/bin/niftimatlib-1.2/matlab/@nifti/private/src/nifti_stats.c"
{

  int i;
  double nalpha, nbeta, fac1, fac2, fac3, fac4, fac5;
  double avg, var, skew, curt, x1, x2, x3, x4;


  nalpha = n + alpha;
  nbeta = n + beta;

  avg = 0.0;
  var = 0.0;
  skew = 0.0;
  curt = 0.0;

  if ((alpha == 0.0) && (beta == 0.0)) {





    for (i = 1; i <= n; i++) {
      avg += data[i - 1];
      if (flag == 0) {
        var += (n - i) * data[i - 1];
        skew += (n - i) * (n - i - 1) * data[i - 1];
      }
      if (flag == 1) {
        var += (i - 1) * data[i - 1];
        skew += (i - 1) * (i - 2) * data[i - 1];
      }
    }

    avg /= n;
    var /= n;
    skew /= n;

    var /= (n - 1);
    skew /= ((n - 1) * (n - 2));

  } else {





    for (i = 1; i <= n; i++) {
      fac1 = i + alpha;
      fac2 = n + beta;
      fac3 = fac1 / fac2;
      avg += data[i - 1];
      if (flag == 0) {
        fac4 = 1.0 - fac3;
        var += fac4 * data[i - 1];
        fac5 = fac4 * fac4;
        skew += fac5 * data[i - 1];
      }
      if (flag == 1) {
        var += fac3 * data[i - 1];
        skew += fac3 * fac3 * data[i - 1];
      }
    }

    avg /= n;
    var /= n;
    skew /= n;

    var /= ((n - 1 + beta) * (n + beta));
    skew /= ((n - 2 + beta) * (n - 1 + beta) * (n + beta));

  }

  moments[0] = avg;
  moments[1] = var;
  moments[2] = skew;

}
