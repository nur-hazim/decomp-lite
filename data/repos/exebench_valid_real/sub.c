
# 1 
void sub (char* text, int lkey, int nkey, int textLength) {
    int i, x, offset;

    int lkeyHash = (lkey % 26) + 26;
    int nkeyHash = (nkey % 10) + 10;

    int decrypt = ( (lkey < 0) && (lkey & 0x1) );

    for (i = 0; i < textLength; i++) {

        if(text[i] >= 'A' && text[i] <= 'Z') {
            x = (text[i] - 'A' + lkeyHash) % 26;

            if (decrypt)
                offset = ((x-'A') & 0x1) ? 'A':'a';
            else
                offset = ((x-'A') & 0x1) ? 'a':'A';

            text[i] = x + offset;
        }

        else if(text[i] >= 'a' && text[i] <= 'z') {
            x = (text[i] - 'a' + lkeyHash) % 26;
            offset = (decrypt) ?
                ( ( (x - 'A') & 0x1 ) ? 'a' : 'A' ) :
                ( ( (x - 'A') & 0x1 ) ? 'A' : 'a') ;
            text[i] = x + offset;
        }

        else if(text[i] >= '0' && text[i] <= '9') {
            text[i] = ((text[i] - '0' + nkeyHash) % 10) + '0';
        }
        else
            continue;
    }
}