 void sub_10f9(byte *buffer, int size, int start, int end, int start_count, int *start_pos, int *end_pos, int *end_pos2) {
    int i, j, k;
    *start_pos = *end_pos = *end_pos2 = 0;
    if (start > 0) {
        for (i = 0; i < size; i++) {
            if (buffer[i] == 0xCB && buffer[i + 1] == 0xBE) {
                i += 2;
                break;
            }
        }
        if (i == start) {
            return;
        }
    }
    if (start_count == 0 && end == 0) {
        *end_pos = size;
        return;
    }
    for (j = i; j < size; j++) {
        if (buffer[j] == 0xCB && buffer[j + 1] == 0xBE) {
            break;
        }
    }
    if (j >= size) {
        return;
    }
    if (start_count > 0) {
        for (k = 1; k < start_count; k++) {
            for (i = j; i < size; i++) {
                if (buffer[i] == 0xCB && buffer[i + 1] == 0xBD) {
                    break;
                }
            }
            if (i >= size) {
                return;
            }
            i += 2;
            for (j = i; j < size; j++) {
                if (buffer[j] == 0xCB && buffer[j + 1] == 0xBE) {
                    break;
                }
            }
            if (j >= size) {
                return;
            }
        }
        *start_pos = i;
        *end_pos = j - i;
        return;
    }
    if (end > 0) {
        for (k = 1; k < end; k++) {
            for (i = j; i < size; i++) {
                if (buffer[i] == 0xCB && buffer[i + 1] == 0xBD) {
                    break;
                }
            }
            if (i >= size) {
                return;
            }
            i += 2;
            for (j = i; j < size; j++) {
                if (buffer[j] == 0xCB && buffer[j + 1] == 0xBC) {
                    break;
                }
            }
            if (j >= size) {
                return;
            }
        }
        *start_pos = i;
        *end_pos = j - i;
        return;
    }
    *end_pos = j;
}
