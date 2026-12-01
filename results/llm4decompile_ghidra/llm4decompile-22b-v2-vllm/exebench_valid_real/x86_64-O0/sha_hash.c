int FUN_0010118e(uint32_t *message, uint32_t *h)
{







    uint32_t W[80];
    uint32_t A, B, C, D, E;
    uint32_t temp;
    unsigned int i;

    A = h[0];
    B = h[1];
    C = h[2];
    D = h[3];
    E = h[4];

    for (i = 0; i < 16; i++)
    {
        W[i] = (message[i] << 24) | ((message[i] & 0xff00) << 8) | ((message[i] >> 8) & 0xff00) | (message[i] >> 24);
    }

    for (i = 16; i < 80; i++)
    {
        temp = W[i - 3] ^ W[i - 8] ^ W[i - 14] ^ W[i - 16];
        W[i] = (temp << 1) | (temp >> (32 - 1));
    }

    for (i = 0; i < 20; i++)
    {
        temp = ((A << 5) | (A >> (32 - 5))) + ((B & C) | (~B & D)) + E + W[i] + 0x5a827999L;
        E = D;
        D = C;
        C = (B << 30) | (B >> (32 - 30));
        B = A;
        A = temp;
    }

    for (i = 20; i < 40; i++)
    {
        temp = ((A << 5) | (A >> (32 - 5))) + (B ^ C ^ D) + E + W[i] + 0x6ed9eba1L;
        E = D;
        D = C;
        C = (B << 30) | (B >> (32 - 30));
        B = A;
        A = temp;
    }

    for (i = 40; i < 60; i++)
    {
        temp = ((A << 5) | (A >> (32 - 5))) + ((B & C) | (B & D) | (C & D)) + E + W[i] + 0x8f1bbcdcL;
        E = D;
        D = C;
        C = (B << 30) | (B >> (32 - 30));
        B = A;
        A = temp;
    }

    for (i = 60; i < 80; i++)
    {
        temp = ((A << 5) | (A >> (32 - 5))) + (B ^ C ^ D) + E + W[i] + 0xca62c1d6L;
        E = D;
        D = C;
        C = (B << 30) | (B >> (32 - 30));
        B = A;
        A = temp;
    }

    h[0] += A;
    h[1] += B;
    h[2] += C;
    h[3] += D;
    h[4] += E;

    return 0;
}
