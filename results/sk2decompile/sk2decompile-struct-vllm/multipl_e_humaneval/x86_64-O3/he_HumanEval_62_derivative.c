unsigned long *_ecm_get_mu(unsigned long *sigma, unsigned long len) {
  unsigned long *mu;
  unsigned long i;
  if (len < 2) return NULL;
  mu = (unsigned long *)malloc((len - 1) * sizeof(unsigned long));
  if (mu == NULL) return NULL;
  for (i = 1; i < len; i++) mu[i - 1] = i * sigma[i];
  mu[len - 1] = len - 1;
  return mu;
}
