void func0(char *text, int text_len, int min_len, int min_count,
                 int max_count, int *min_pos, int *max_pos) {
    int i, j, k, l;
    int count;
    int min_pos_tmp, max_pos_tmp;

    *min_pos = 0;
    *max_pos = 0;

    for (i = 0; i < text_len; i++) {
        for (j = 1; j < min_len; j++) {
            if (text[i] == (char)0xcb && text[i + 1] == (char)0xbf) {
                i++;
            }
        }

        for (k = i; k < text_len; k++) {
            if (text[k] == (char)0xcb && text[k + 1] == (char)0xbf) {
                k++;
                break;
            }
        }

        for (l = k; l < text_len; l++) {
            if (text[l] == (char)0xcb && text[l + 1] == (char)0xbe) {
                l++;
                break;
            }
        }

        for (count = 1; count < min_count; count++) {
            if (text[l] == (char)0xcb && text[l + 1] == (char)0xbf) {
                l++;
            }
        }

        *min_pos = i;
        *max_pos = l - i;
    }
}
