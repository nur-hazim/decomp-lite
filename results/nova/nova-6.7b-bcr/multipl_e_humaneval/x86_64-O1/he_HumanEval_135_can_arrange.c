static OPJ_INT32 func0(OPJ_BYTE * p_buffer,
                                    OPJ_UINT32 p_nb_bytes)
{
    OPJ_UINT32 l_iter;

    if (2 >= p_nb_bytes) {
        return -1;
    }

    for (l_iter = p_nb_bytes - 1; l_iter > 0; --l_iter) {
        if (p_buffer[l_iter] < p_buffer[l_iter - 1]) {
            return (OPJ_INT32) l_iter;
        }
    }

    return -1;
}
