uchar sub_1139(uchar *argl, uchar *args) {
    Assistant ret = {0};
    if (args == NULL) {
        return ret;
    }
    bool is_space = false;
    for (int i = 0; args[i] != '\0'; i++) {
        uchar c = args[i];
        if (c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r') {
            is_space = true;
            break;
        }
    }
    if (is_space) {
        int count = 0;
        for (int i = 0; args[i] != '\0'; i++) {
            if (args[i] == ' ' || args[i] == '\t' || args[i] == '\n' || args[i] == '\v' || args[i] == '\f' || args[i] == '\r') {
                count++;
            } else if (args[i] != '\0') {
                break;
            }
        }
        ret.type = 5;
        ret.len = count;
        ret.data = (uchar *)malloc(sizeof(uchar) * count);
        int j = 0;
        for (int i = 0, k = 0; args[i] != '\0'; i++) {
            if (args[i] == ' ' || args[i] == '\t' || args[i] == '\n' || args[i] == '\v' || args[i] == '\f' || args[i] == '\r') {
                int len = i - k;
                uchar *str = (uchar *)malloc(sizeof(uchar) * (len + 1));
                memcpy(str, args + k, len);
                str[len] = '\0';
                ret.data[j].type = 4;
                ret.data[j].data = str;
                ret.data[j].len = len;
                j++;
                if (args[i] != '\0') {
                    k = i + 1;
                }
            }
        }
        return ret;
    }
    bool is_comma = false;
    for (int i = 0; args[i] != '\0'; i++) {
        if (args[i] == ',') {
            is_comma = true;
            break;
        }
    }
    if (is_comma) {
        int count = 0;
        for (int i = 0; args[i] != '\0'; i++) {
            if (args[i] == ',') {
                count++;
            }
        }
        count++;
        Assistant *data = (Assistant *)malloc(sizeof(Assistant) * count);
        int j = 0;
        for (int i = 0, k = 0; args[i] != '\0'; i++) {
            if (args[i] == ',') {
                int len = i - k;
                uchar *str = (uchar *)malloc(sizeof(uchar) * (len + 1));
                memcpy(str, args + k, len);
                str[len] = '\0';
                data[j].type = 4;
                data[j].data = str;
                data[j].len = len;
                j++;
                if (args[i] != '\0') {
                    k = i + 1;
                }
            }
        }
        ret.type = 5;
        ret.len = count;
        ret.data = (uchar *)data;
        return ret;
    }
    long count = 0;
    for (int i = 0; args[i] != '\0'; i++) {
        if (args[i] >= 'a' && args[i] <= 'z' && (args[i] - 'a') % 2 == 1) {
            count++;
        }
    }
    ret.type = 2;
    ret.len = count;
    return ret;
}
