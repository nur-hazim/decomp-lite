MaxCharCount getMaxCharCount(char* str){
    MaxCharCount result;
    result.chars = NULL;
    result.counts = NULL;
    result.length = 0;

    if(str == NULL){
        return result;
    }

    int counts[26];
    for(int i = 0; i < 26; i++){
        counts[i] = 0;
    }

    char* p = str;
    while(*p != '\0'){
        if(*p >= 'a' && *p <= 'z'){
            counts[*p - 'a']++;
        }
        p++;
    }

    int max = 0;
    for(int i = 0; i < 26; i++){
        if(counts[i] > max){
            max = counts[i];
        }
    }

    if(max == 0){
        return result;
    }

    int n = 0;
    for(int i = 0; i < 26; i++){
        if(counts[i] == max){
            n++;
        }
    }

    result.chars = malloc(n * sizeof(char*));
    result.counts = malloc(n * sizeof(long));
    result.length = n;

    int j = 0;
    for(int i = 0; i < 26; i++){
        if(counts[i] == max){
            char* s = malloc(2 * sizeof(char));
            s[0] = i + 'a';
            s[1] = '\0';
            result.chars[j] = s;
            result.counts[j] = max;
            j++;
        }
    }

    return result;
}
