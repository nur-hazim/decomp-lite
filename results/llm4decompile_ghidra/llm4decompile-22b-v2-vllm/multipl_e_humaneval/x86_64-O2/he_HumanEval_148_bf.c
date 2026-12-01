struct planet_list
get_planet_list(char *start_name, char *end_name)
{
    struct planet_list list = {0, NULL};
    char *planets[] = {"Mercury", "Venus", "Earth", "Mars",
                       "Jupiter", "Saturn", "Uranus", "Neptune"};
    int start = -1, end = -1;
    int i, j, k;


    for (i = 0; i < 8; i++) {
        if (!strcmp(start_name, planets[i]))
            start = i;
        if (!strcmp(end_name, planets[i]))
            end = i;
    }


    if (start == -1 || end == -1)
        return list;


    if (start > end) {
        i = start;
        start = end;
        end = i;
    }


    list.num_planets = end - start - 1;
    if (list.num_planets > 0) {
        list.planets = malloc(list.num_planets * sizeof(char *));
        if (list.planets != NULL) {
            for (i = start + 1, j = 0; i < end; i++, j++)
                list.planets[j] = planets[i];
        }
    }

    return list;
}
