
int
set_min_max_humans(struct human_t *humans, long int min_max, long int n)
{
    long int i;
    for (i = 0; i < n; i++) {
        if (humans[i].max_human < min_max) {
            humans[i].max_human = min_max;
        }
    }
    return 0;
}
