typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101180(char *planet1, char *planet2)
{
    char *planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
    int index1 = -1;
    int index2 = -1;
    int i;
    Result res;

    for (i = 0; i < 8; i++) {
        if (strcmp(planet1, planets[i]) == 0) {
            index1 = i;
        }
        if (strcmp(planet2, planets[i]) == 0) {
            index2 = i;
        }
    }

    if (index1 != -1 && index2 != -1) {
        int start = (index1 < index2) ? index1 : index2;
        int end = (index1 > index2) ? index1 : index2;
        int count = (end - start) - 1;

        if (count > 0) {
            res.ptr = malloc(count * sizeof(char *));
            if (res.ptr != NULL) {
                memcpy(res.ptr, &planets[start + 1], count * sizeof(char *)); //fixed
                res.size = (long)count; //fixed
                return res; //fixed
            }
        }
    }

    res.ptr = NULL; //fixed
    res.size = 0; //fixed
    return res; //fixed
}
