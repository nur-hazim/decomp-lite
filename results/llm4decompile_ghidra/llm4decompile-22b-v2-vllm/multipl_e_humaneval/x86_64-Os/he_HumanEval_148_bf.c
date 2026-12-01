struct station_list get_stations_between(char *start, char *end)
{
    struct station_list result;
    result.size = 0;
    result.stations = NULL;

    char *lines[] = {
        "shu", "xiz", "lou", "xin", "bei", "xue", "wai", "xix"
    };
    int i;
    int start_index = -1;
    int end_index = -1;
    for (i = 0; i < 8; i++) {
        if (!strcmp(start, lines[i])) {
            start_index = i;
        }
        if (!strcmp(end, lines[i])) {
            end_index = i;
        }
    }
    if (start_index == -1 || end_index == -1) {
        return result;
    }
    int min = start_index < end_index ? start_index : end_index;
    int max = start_index < end_index ? end_index : start_index;
    int size = max - min - 1;
    if (size > 0) {
        char **stations = (char **)malloc(size * sizeof(char *));
        if (stations != NULL) {
            for (i = 0; i < size; i++) {
                stations[i] = lines[min + i + 1];
            }
            result.size = size;
            result.stations = stations;
        }
    }
    return result;
}
