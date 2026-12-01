 struct Assistant *
md5_string(struct Assistant *assistant, char *string)
{
    size_t len;
    size_t i;
    size_t j;
    unsigned char *buf;
    unsigned char *p;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int f;
    unsigned int g;
    unsigned int k;
    unsigned int s;
    unsigned int temp;
    unsigned int t;
    unsigned int w[16];
    unsigned int r[64] = {
        0xd76aa478, 0xe8c7b756, 0x242070db, 0xc1bdceee,
        0xf57c0faf, 0x4787c62a, 0xa8304613, 0xfd469501,
        0x698098d8, 0x8b44f7af, 0xffff5bb1, 0x895cd7be,
        0x6b901112, 0xfd987193, 0xa679438e, 0x49b40821,
        0xf61e2562, 0xc040b340, 0x768ccf2f, 0x30151193,
        0x760e1631, 0x35630865, 0x1e2e12c4, 0x19a96c25,
        0x51481d9c, 0x30778d22, 0x911dfd21, 0xe1076a91,
        0x113c92e1, 0x240ca1cc, 0xbe4b32a1, 0x20865e10,
        0x4c79896f, 0x72be8e59, 0x937c1762, 0x2ad7d2bb,
        0x329acab7, 0x8314f966, 0x55c7efc2, 0x6d6ff3c5,
        0x7a0ce8a1, 0x4d1c76f3, 0x1fd681c5, 0x84910632,
        0x9f58e7c1, 0x10235b9c3, 0x814d9b26, 0x85141133,
        0x64f98fa7, 0xbefa4fa4, 0x892bacde, 0x1b21de8e,
        0x73a4411e, 0x6cee50b5, 0x312b2dc1, 0x12808ef1,
        0x3277ee60, 0x2f32cbd1, 0x96d9b078, 0x116315b2,
        0xbde22270, 0x2ad5b817, 0x20306e63, 0x170f17d8,
        0x68c0d396, 0x7a5c2041, 0x4788a099, 0x0bc9c888,
        0x71d1c99d, 0xf349b7e4, 0x98dbfab9, 0x103e050f,
        0x2cc1fea6, 0x02b30451, 0x1635a1ab, 0x8f6530b0,
        0xf23d56d7, 0xa023819b, 0x605a7712, 0x9a1765c1,
        0x3d25519b, 0x2860853e, 0x74b6288e, 0x19e3937e,
        0x981c5e51, 0x267c3f32, 0x6cf03411, 0x1207dfaf,
        0x45862b05, 0xd2af7059, 0x17302c3a, 0x8eb4de6f,
        0x6f6d517a, 0x290ce0ef, 0x87e9bcdb, 0xb33c6f21,
        0x3986b42b, 0x349b64c2, 0x7014a1f0, 0x9e79b33c,
        0xa6ea3156, 0x49931c23, 0x82ac563b, 0x24089be3,
        0x71323984, 0x4e20ac82, 0x109c8083, 0x6cbb80f6,
        0x321e2e3a, 0x3a248da8, 0x177116b4, 0xb34ee11e,
        0x1a1f63b6, 0x8e7013e7, 0xbd61835e, 0x6f0113fe,
        0x9b056888, 0x2cb311ac, 0x93fda722, 0x55a63911,
        0x887a0320, 0x25f97b87, 0x486ea166, 0x46d2cd51,
        0xd018f1b8, 0x858db09a, 0x42042987, 0x77d2477b,
        0x1969a277, 0xb0030101, 0x173e1493, 0x620e0e0d,
        0x872a59c0, 0x90960216, 0x08fea113, 0x4bdf6a05,
        0xf7be00f4, 0xbeef0ee1, 0xbba7b827, 0x289b7ec6,
        0xeaa127fa, 0xd4ef3085, 0x4881d05a, 0xd9d4d039,
        0xe6db99e5, 0x1fa27cf8, 0xc4ac5665, 0xf4292244,
        0x432aff97, 0xab9423a7, 0xfc93a039, 0x655b59c3,
        0x8f0ccc92, 0xffeff47d, 0x85845dd1, 0x6fa87e4f,
        0xfe2ce6e0, 0xa3014314, 0x4e0811a1, 0xf7537e82,
        0xbd3af235, 0x2adccad0, 0xeb86d391, 0x76625116,
        0x6351020f, 0xe925cea6, 0x9649274b, 0x591da45c,
        0x1724fe17, 0xc4ac5665, 0xf4807799, 0x605d992d,
        0xb7979b4d, 0x88dbb88e, 0x6eacfa73, 0x6772c0a6,
        0xbc3e4315, 0x362e5e22, 0xaa45cfa6, 0x11d93e3e,
        0x2380010a, 0x89e1b35c, 0xb2b90d64, 0x1dd7b787,
        0x1168c9b0, 0x0d32ee80, 0x6369a0fd, 0xdf55000d,
        0x0762d79f, 0x5915a45e, 0x273f2299, 0xb4329bcf,
        0x91d9ebe1, 0xe80b589a, 0x6545938f, 0x21e73002,
        0x53812dde, 0x8553b98c, 0xeff57592, 0xfcde9322,
        0xa4bb29c5, 0xac29a7c2, 0x19b4a54b, 0xdbea10b5,
        0x6ad7253f, 0x8e29f75b, 0xca273e8e, 0xea2e9f5d,
        0x275499e4, 0x20784c6e, 0x468df6a1, 0xd2980da1,
        0xa953fd4e, 0x1195332b7, 0x726df436, 0x362d04f3,
        0xf70311a3, 0x98f0bda7, 0x1e993387, 0xeacfa0fc,
        0x6d5a71c9, 0x4b3f3808, 0x1e8793e6, 0x60381b02,
        0xae9e4a84, 0x3b050f18, 0x283f4984, 0x550a7353,
        0xea2d6e93, 0x8cf097b2, 0x7bc9b63b, 0x3956c2ea,
        0x775f4899, 0x38614d96, 0xcaa82616, 0xbfe871c6,
        0xda0a684b, 0x43b7dba8, 0x736a2dd5, 0xc86ce0eb,
        0x1bb8a7bf, 0x450688ec, 0xdfeabb93, 0x9f64f92b,
        0xec42ada7, 0xc60224ac, 0xb40532a1, 0xbadd0202,
        0x1d886e29, 0x71b34f18, 0x6bff5b0a, 0x1195332b7,
        0x60e31218, 0x9a455249, 0x205ee380, 0x2363687b,
    };

    if (string == NULL || *string == '\0')
        return assistant;

    len = strlen(string);
    buf = malloc(len + 8 + 64);
    if (buf == NULL)
        return assistant;
    p = buf;
    __memcpy_chk(p, string, len, len + 8 + 64);
    p[len] = 0x80;
    p += len + 1;
    if (p > buf + len + 8)
        p = buf + len + 8;
    __memset_chk(p, 0, buf + len + 8 - p, buf + len + 8 - p);
    for (i = 0; i < 8; i++)
        *(p + i) = (unsigned char)((len * 8) >> (i * 8));
    a = 0x67452301;
    b = 0xefcdab89;
    c = 0x98badcfe;
    d = 0x10325476;
    for (i = 0; i < len + 8 + 64; i += 64) {
        for (j = 0; j < 16; j++)
            w[j] = (unsigned int)(p[i + j * 4] << 24) |
                   (unsigned int)(p[i + j * 4 + 1] << 16) |
                   (unsigned int)(p[i + j * 4 + 2] << 8) |
                   (unsigned int)(p[i + j * 4 + 3]);
        for (j = 16; j < 64; j++) {
            f = b & c | (~b & d);
            g = j < 40 ? 5 : 3;
            k = j < 40 ? j : j - 40;
            t = a + f + r[j] + w[k];
            s = (t << g) | (t >> (32 - g));
            t = s + b;
            a = d;
            d = c;
            c = b;
            b = t;
        }
        a += a0;
        b += b0;
        c += c0;
        d += d0;
    }
    p = malloc(32 + 1);
    if (p == NULL)
        return assistant;
    for (i = 0; i < 4; i++) {
        temp = (a << (i * 8)) | (a >> (32 - (i * 8)));
        for (j = 0; j < 4; j++)
            __sprintf_chk(p + i * 8 + j * 2, 2, 32, "%02x",
                         (unsigned char)(temp >> (j * 8)));
    }
    p[32] = '\0';
    assistant->type = 4;
    assistant->len = 32;
    assistant->data = p;
    assistant->data_len = 0;
    assistant->data_alloc = 0;
    assistant->next = NULL;
    assistant->prev = NULL;
    return assistant;
}
