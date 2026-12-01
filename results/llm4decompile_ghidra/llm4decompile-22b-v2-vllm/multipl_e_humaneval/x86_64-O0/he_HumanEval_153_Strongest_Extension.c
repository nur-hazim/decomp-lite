char *
append_domain_suffix (const char *domain, const char *suffixes[], size_t n_suffixes)
{
  char *new_domain = NULL;
  size_t domain_len = 0;
  size_t suffix_len = 0;
  int upper_count = 0;
  int lower_count = 0;
  int max_upper_count = 0;
  size_t i = 0;
  int first = 1;
  const char *suffix = NULL;
  const char *chosen_suffix = NULL;

  if (domain == NULL || suffixes == NULL || n_suffixes == 0)
    return NULL;

  for (i = 0; i < n_suffixes; i++)
    {
      suffix = suffixes[i];
      if (suffix == NULL)
        continue;

      upper_count = 0;
      lower_count = 0;
      for (suffix_len = 0; suffix[suffix_len] != '\0'; suffix_len++)
        {
          if (suffix[suffix_len] >= 'A' && suffix[suffix_len] <= 'Z')
            upper_count++;
          else if (suffix[suffix_len] >= 'a' && suffix[suffix_len] <= 'z')
            lower_count++;
        }

      if (first || (upper_count - lower_count) > max_upper_count)
        {
          max_upper_count = upper_count - lower_count;
          chosen_suffix = suffix;
          first = 0;
        }
    }

  if (chosen_suffix == NULL)
    return NULL;

  domain_len = strlen (domain);
  suffix_len = strlen (chosen_suffix);
  new_domain = malloc (domain_len + suffix_len + 2);
  if (new_domain == NULL)
    return NULL;

  memcpy (new_domain, domain, domain_len);
  new_domain[domain_len] = '.';
  memcpy (new_domain + domain_len + 1, chosen_suffix, suffix_len);
  new_domain[domain_len + suffix_len + 1] = '\0';

  return new_domain;
}
