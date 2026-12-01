static int func0(const varInds_t* varyParams, const size_t varyLen) {
    size_t i;
    for(i = 1; i < varyLen; i++) {
        if(varyParams[i-1] > varyParams[i]) return 0;
        if(i > 1 && varyParams[i] == varyParams[i-1]) return 0;
    }
    return 1;
}
