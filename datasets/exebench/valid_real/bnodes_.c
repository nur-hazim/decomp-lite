#include <math.h>

# 1 
int bnodes_(int *n, int *list, int *lptr,
 int *lend, int *nodes, int *nb, int *na, int *nt)
{

    int i__1;


    static int k, n0, lp, nn, nst;
# 639 "/scratch/repos/new/home/jordi_armengol_estape/c-scraper/outputs/2022-01-22/02-19-57/repos/JohannesBuchner/nfft/refs/heads/master/3rdparty/cstripack/cstripack.c"
    --lend;
    --list;
    --lptr;
    --nodes;


    nn = *n;



    i__1 = nn;
    for (nst = 1; nst <= i__1; ++nst) {
 lp = lend[nst];
 if (list[lp] < 0) {
     goto L2;
 }

    }



    *nb = 0;
    *na = (nn - 2) * 3;
    *nt = (nn - 2) << 1;
    return 0;




L2:
    nodes[1] = nst;
    k = 1;
    n0 = nst;



L3:
    lp = lend[n0];
    lp = lptr[lp];
    n0 = list[lp];
    if (n0 == nst) {
 goto L4;
    }
    ++k;
    nodes[k] = n0;
    goto L3;



L4:
    *nb = k;
    *nt = (*n << 1) - *nb - 2;
    *na = *nt + *n - 1;
    return 0;
}