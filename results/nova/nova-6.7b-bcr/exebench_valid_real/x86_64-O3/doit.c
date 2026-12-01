static int func0(struct SN_env * z, int s_size) { 
    if (z->bra!= s_size) { 
        z->bra = s_size;
        return 1;
    }
    return 0;
}
