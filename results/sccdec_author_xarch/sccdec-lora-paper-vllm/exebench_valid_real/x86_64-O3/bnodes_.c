0
int
find_human_cycle(int *n, int *head, int *next, int *prev, int *first, int *last,
        int *n1, int *n2)
{
    int i, j, k, l;
    int found;

    found = 0;
    for (i = 1; i <= *n; i++) {
        if (head[next[i]] < 0) {
            if (found) {
                j = i;
                found = 1;
                break;
            } else {
                j = i;
                found = 1;
            }
        }
    }
    if (found) {
        *first = j;
        *last = i;
        k = 1;
        l = next[head[prev[j]]];
        while (l != j) {
            *(first + k) = l;
            k++;
            l = next[head[prev[l]]];
        }
        *(first + k) = j;
        *last = k;
        *n1 = *n * 2 - k - 2;
        *n2 = *n + *n1 - 1;
    } else {
        *last = 0;
        *n1 = *n * 2 - 1;
        *n2 = *n1;
    }
    return 0;
}
