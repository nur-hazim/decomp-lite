typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101159(char *planet1, char *planet2)
{
    char *planets[8];
    Result res;
    int idx1, idx2;
    int i;

    planets[0] = "Mercury";
    planets[1] = "Venus";
    planets[2] = "Earth";
    planets[3] = "Mars";
    planets[4] = "Jupiter";
    planets[5] = "Saturn";
    planets[6] = "Uranus";
    planets[7] = "Neptune";

    idx1 = -1;
    idx2 = -1;

    for (i = 0; i < 8; i++) {
        if (strcmp(planet1, planets[i]) == 0) {
            idx1 = i;
        }
        if (strcmp(planet2, planets[i]) == 0) {
            idx2 = i;
        }
    }

    if (idx1 == -1 || idx2 == -1) {
        res.ptr = NULL;
        res.size = 0;
    }
    else {
        int start = (idx1 < idx2) ? idx1 : idx2;
        int end = (idx1 > idx2) ? idx1 : idx2;
        int count = end - start - 1;

        if (count < 1) {
            res.ptr = NULL;
            res.size = 0;
        }
        else {
            res.size = (long)count;
            res.ptr = malloc(res.size * 8);
            if (res.ptr == NULL) {
                res.size = 0;
            }
            else {
                char **result_list = (char **)res.ptr;
                for (int j = 0; j < count; j++) {
                    result_list[j] = planets[start + j + 1]; //fixed
                }
            }
        }
    }

    return res; //fixed
}
