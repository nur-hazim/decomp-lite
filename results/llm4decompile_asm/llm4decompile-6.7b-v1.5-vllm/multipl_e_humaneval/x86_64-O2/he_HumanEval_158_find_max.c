char *sub_11a0(char **a1, size_t a2) {
 size_t i;
 char *result = NULL;
 int result_len = 0;
 char *p;
 char *q;
 char *r;
 char *s;
 char *t;
 char *u;
 char *v;
 char *w;
 char *x;
 char *y;
 char *z;
 char *aa;
 char *ab;
 char *ac;
 char *ad;
 char *ae;
 char *af;
 char *ag;
 char *ah;
 char *ai;
 char *aj;
 char *ak;
 char *al;
 char *am;
 char *an;
 char *ao;
 char *ap;
 char *aq;
 char *ar;
 char *as;
 char *at;
 char *au;
 char *av;
 char *aw;
 char *ax;
 char *ay;
 char *az;
 char *ba;
 char *bb;
 char *bc;
 char *bd;
 char *be;
 char *bf;
 char *bg;
 char *bh;
 char *bi;
 char *bj;
 char *bk;
 char *bl;
 char *bm;
 char *bn;
 char *bo;
 char *bp;
 char *bq;
 char *br;
 char *bs;
 char *bt;
 char *bu;
 char *bv;
 char *bw;
 char *bx;
 char *by;
 char *bz;
 char *ca;
 char *cb;
 char *cc;
 char *cd;
 char *ce;
 char *cf;
 char *cg;
 char *ch;
 char *ci;
 char *cj;
 char *ck;
 char *cl;
 char *cm;
 char *cn;
 char *co;
 char *cp;
 char *cq;
 char *cr;
 char *cs;
 char *ct;
 char *cu;
 char *cv;
 char *cw;
 char *cx;
 char *cy;
 char *cz;
 char *da;
 char *db;
 char *dc;
 char *dd;
 char *de;
 char *df;
 char *dg;
 char *dh;
 char *di;
 char *dj;
 char *dk;
 char *dl;
 char *dm;
 char *dn;
 char *do_;
 char *dp;
 char *dq;
 char *dr;
 char *ds;
 char *dt;
 char *du;
 char *dv;
 char *dw;
 char *dx;
 char *dy;
 char *dz;
 char *ea;
 char *eb;
 char *ec;
 char *ed;
 char *ee;
 char *ef;
 char *eg;
 char *eh;
 char *ei;
 char *ej;
 char *ek;
 char *el;
 char *em;
 char *en;
 char *eo;
 char *ep;
 char *eq;
 char *er;
 char *es;
 char *et;
 char *eu;
 char *ev;
 char *ew;
 char *ex;
 char *ey;
 char *ez;
 char *fa;
 char *fb;
 char *fc;
 char *fd;
 char *fe;
 char *ff;
 char *fg;
 char *fh;
 char *fi;
 char *fj;
 char *fk;
 char *fl;
 char *fm;
 char *fn;
 char *fo;
 char *fp;
 char *fq;
 char *fr;
 char *fs;
 char char_seen[256];
 int len;

 if (a2 == 0) {
  return NULL;
 }

 for (i = 0; i < a2; i++) {
  p = a1[i];
  if (p == NULL) {
   continue;
  }
  for (q = char_seen; q < char_seen + 256; q++) {
   *q = 0;
  }
  for (r = p; *r != '\0'; r++) {
   s = char_seen + (unsigned char)*r;
   if (*s == 0) {
    *s = 1;
    len++;
   }
  }
  if (result == NULL || len > result_len) {
   result = p;
   result_len = len;
  } else if (len == result_len) {
   if (strcmp(p, result) < 0) {
    result = p;
   }
  }
 }
 if (result == NULL) {
  return NULL;
 }
 len = strlen(result) + 1;
 t = malloc(len);
 if (t == NULL) {
  return NULL;
 }
 u = __memcpy_chk(t, result, len, len);
 return u;
}
