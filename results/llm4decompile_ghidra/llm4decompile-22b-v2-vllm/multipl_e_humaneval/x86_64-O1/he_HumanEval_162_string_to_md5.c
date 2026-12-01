StringHash FUN_001011f9(String *input)
{
    StringHash result = {0, 0, NULL};
    if (input == NULL || input[0] == '\0')
    {
        return result;
    }

    uint32_t sine_table[64];
    for (uint32_t i = 1; i <= 64; i++)
    {
        sine_table[i - 1] = (uint32_t) ((uint32_t) (255 * fabs(sin((double) i))));
    }

    size_t input_length = strlen(input);
    size_t padded_length = input_length + 9 + ((64 - input_length % 64) % 64);
    unsigned char *padded_input = malloc(padded_length);
    if (padded_input == NULL)
    {
        return result;
    }

    __memcpy_chk(padded_input, input, input_length, padded_length);
    padded_input[input_length] = 0x80;
    __memset_chk(padded_input + input_length + 1, 0, padded_length - input_length - 9, padded_length - input_length - 1 - 8);

    for (uint32_t i = 0; i < 8; i++)
    {
        padded_input[padded_length - 8 + i] = (unsigned char) ((input_length * 8) >> (i * 8));
    }

    uint32_t A = 0x67452301;
    uint32_t B = 0xEFCDAB89;
    uint32_t C = 0x98BADCFE;
    uint32_t D = 0x10325476;

    for (uint32_t i = 0; i < padded_length; i += 64)
    {
        uint32_t chunk[16];
        for (uint32_t j = 0; j < 16; j++)
        {
            chunk[j] = padded_input[i + j * 4] | (padded_input[i + j * 4 + 1] << 8) | (padded_input[i + j * 4 + 2] << 16) | (padded_input[i + j * 4 + 3] << 24);
        }

        uint32_t AA = A;
        uint32_t BB = B;
        uint32_t CC = C;
        uint32_t DD = D;

        for (uint32_t j = 0; j < 64; j++)
        {
            uint32_t rol = (j < 16) ? ((BB & CC) | (~BB & DD)) + chunk[j] :
                           (j < 32) ? ((BB & DD) | (~DD & CC)) + chunk[j] :
                           (j < 48) ? (BB ^ CC ^ DD) + chunk[j] :
                                      ((DD & CC) | (~CC & BB)) + chunk[j];
            rol = ((rol << (sine_table[j])) | (rol >> (32 - sine_table[j]))) + BB;
            A = DD;
            D = CC;
            C = BB;
            B = rol;
        }

        A += AA;
        B += BB;
        C += CC;
        D += DD;
    }

    free(padded_input);

    unsigned char *hash = malloc(33);
    if (hash == NULL)
    {
        return result;
    }

    uint32_t hash_array[4] = {A, B, C, D};
    for (uint32_t i = 0; i < 4; i++)
    {
        for (uint32_t j = 0; j < 4; j++)
        {
            __sprintf_chk(hash + i * 8 + j * 2, 2, 33 - i * 8 - j * 2, "%02X", (hash_array[i] >> (j * 8)) & 0xFF);
        }
    }
    hash[32] = '\0';

    result.length = 32;
    result.size = 4;
    result.data = hash;
    return result;
}
