void
find_start_end(const unsigned char *data, int size, int width, int height,
               int nplanes, int *start, int *end)
{
    int i, j, k;

    *start = 0;
    *end = 0;

    for (i = 0; i < width; i++) {
        if (i + 1 < width && data[i] == 0xCB && data[i + 1] == 0xBE) {
            i++;
        } else if (data[i] == 0xCB && data[i + 1] == 0xBE) {
            break;
        }
    }
    if (i >= width) {
        *end = size;
        return;
    }

    for (j = i + 1; j < width; j++) {
        if (data[j - 1] == 0xCB && data[j] == 0xBE) {
            break;
        }
    }

    for (k = 0; k < height; k++) {
        if (k + 1 < height && data[j] == 0xCB && data[j + 1] == 0xBD) {
            j++;
        } else if (data[j] == 0xCB && data[j + 1] == 0xBD) {
            break;
        }
    }
    if (k >= height) {
        *end = size;
        return;
    }

    for (i = j + 1; i < width; i++) {
        if (data[i - 1] == 0xCB && data[i] == 0xBC) {
            break;
        }
    }
    if (i >= width) {
        *end = size;
        return;
    }

    for (k = k + 1; k < height; k++) {
        if (data[i] == 0xCB && data[i + 1] == 0xBC) {
            break;
        }
    }
    if (k >= height) {
        *end = size;
        return;
    }

    *start = i;
    *end = width - i;
}
