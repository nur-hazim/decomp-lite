char *_dns_choose_domain(const char *domain, const char **domains,
                         unsigned long ndomains) {
  char *ret;
  const char *best;
  int best_diff;
  int first;
  int uppers;
  const char *candidate;
  unsigned long i;
  unsigned long j;
  unsigned long lowers;
  if (domain == NULL || domains == NULL || ndomains == 0) return NULL;
  best = NULL;
  best_diff = 0;
  first = 1;
  for (i = 0; i < ndomains; i++) {
    candidate = domains[i];
    if (candidate == NULL) continue;
    uppers = 0;
    lowers = 0;
    for (j = 0; candidate[j] != '\0'; j++) {
      if (candidate[j] >= 'A' && candidate[j] <= 'Z')
        uppers++;
      else if (candidate[j] >= 'a' && candidate[j] <= 'z')
        lowers++;
    }
    if (first || uppers - lowers > best_diff) {
      first = 0;
      best_diff = uppers - lowers;
      best = candidate;
    }
  }
  if (best == NULL) return NULL;
  j = strlen(domain);
  lowers = strlen(best);
  ret = malloc(j + 1 + lowers + 1);
  if (ret == NULL) return NULL;
  memcpy(ret, domain, j);
  ret[j] = '.';
  memcpy(ret + j + 1, best, lowers);
  ret[j + 1 + lowers] = '\0';
  return ret;
}
