 char *
human(char *s)
{
    char *p, *q, *r, *t;
    char *words[10];
    int i, j, k, n;
    int order[10];
    char *wordlist[10] = {
 "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
    };

    if (s == NULL || *s == '\0') {
 p = malloc(1);
 if (p == NULL)
     return NULL;
 *p = '\0';
 return p;
    }
    n = strlen(s) + 1;
    p = malloc(n);
    if (p == NULL)
 return NULL;
    __memcpy_chk(p, s, n, n);
    words[0] = malloc(n * 8);
    if (words[0] == NULL) {
 free(p);
 return NULL;
    }
    q = strtok(p, " ");
    for (i = 0; q != NULL; i++) {
 words[i] = q;
 q = strtok(NULL, " ");
    }
    for (j = 0; j < i; j++) {
 order[j] = -1;
 if (!strcmp(words[j], "zero"))
     order[j] = 0;
 else if (!strcmp(words[j], "one"))
     order[j] = 1;
 else if (!strcmp(words[j], "two"))
     order[j] = 2;
 else if (!strcmp(words[j], "three"))
     order[j] = 3;
 else if (!strcmp(words[j], "four"))
     order[j] = 4;
 else if (!strcmp(words[j], "five"))
     order[j] = 5;
 else if (!strcmp(words[j], "six"))
     order[j] = 6;
 else if (!strcmp(words[j], "seven"))
     order[j] = 7;
 else if (!strcmp(words[j], "eight"))
     order[j] = 8;
 else if (!strcmp(words[j], "nine"))
     order[j] = 9;
    }
    for (j = 0; j < i; j++) {
 for (k = j + 1; k < i; k++) {
     if (order[j] > order[k]) {
  int tmp = order[j];
  order[j] = order[k];
  order[k] = tmp;
     }
 }
    }
    n = 0;
    for (j = 0; j < i; j++)
 n += strlen(wordlist[order[j]]) + 1;
    r = malloc(n);
    if (r == NULL) {
 free(p);
 free(words[0]);
 free(order);
 return NULL;
    }
    *r = '\0';
    for (j = 0; j < i; j++)
 r = __strcat_chk(r, wordlist[order[j]], n);
    if (j > 0)
 r = __strcat_chk(r, " ", n);
    free(p);
    free(words[0]);
    free(order);
    return r;
}
