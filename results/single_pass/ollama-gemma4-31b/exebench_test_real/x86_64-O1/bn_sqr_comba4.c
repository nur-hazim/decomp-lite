#include <stdint.h>

void sub_10f9(uint64_t *dest, uint64_t *src) {
    uint64_t s0 = src[0];
    uint32_t a0 = (uint32_t)(s0 & 0xFFFF);
    uint32_t b0 = (uint32_t)((s0 >> 16) & 0xFFFF);
    uint64_t t1_0 = (uint64_t)a0 * b0;
    uint64_t t2_0 = (uint64_t)b0 * b0;
    uint64_t r8_0 = t1_0 >> 15;
    uint64_t rsi_0 = (t1_0 << 17) & 0x1FFFE0000;
    uint64_t edi_0 = (uint64_t)a0 * a0 + rsi_0;
    uint64_t carry_0 = (edi_0 < rsi_0);
    uint64_t high_0 = r8_0 + t2_0 + carry_0;
    dest[0] = edi_0;

    uint64_t s1 = src[1];
    uint32_t a1 = (uint32_t)(s1 & 0xFFFF);
    uint32_t b1 = (uint32_t)((s1 >> 16) & 0xFFFF);
    uint64_t t1_1 = (uint64_t)a1 * b1;
    uint64_t t2_1 = (uint64_t)b1 * b1;
    uint64_t r8_1 = t1_1 >> 15;
    uint64_t rsi_1 = (t1_1 << 17) & 0x1FFFE0000;
    uint64_t edi_1 = (uint64_t)a1 * a1 + rsi_1;
    uint64_t carry_1 = (edi_1 < rsi_1);
    uint64_t high_1 = r8_1 + t2_1 + carry_1;

    uint32_t la0 = (uint32_t)(s0 & 0xFFFF);
    uint32_t lb0 = (uint32_t)((s0 >> 16) & 0xFFFF);
    uint32_t la1 = (uint32_t)(s1 & 0xFFFF);
    uint32_t lb1 = (uint32_t)((s1 >> 16) & 0xFFFF);
    uint64_t t1_mix1 = (uint64_t)la1 * lb0;
    uint64_t t2_mix1 = (uint64_t)lb1 * la0;
    uint64_t r8_mix1 = t1_mix1 >> 15;
    uint64_t rsi_mix1 = (t1_mix1 << 17) & 0x1FFFE0000;
    uint64_t edi_mix1 = (uint64_t)la1 * la1 + rsi_mix1;
    uint64_t carry_mix1 = (edi_mix1 < rsi_mix1);
    uint64_t high_mix1 = r8_mix1 + t2_mix1 + carry_mix1;

    dest[1] = edi_1;

    uint64_t s2 = src[2];
    uint32_t a2 = (uint32_t)(s2 & 0xFFFF);
    uint32_t b2 = (uint32_t)((s2 >> 16) & 0xFFFF);
    uint64_t t1_2 = (uint64_t)a2 * b2;
    uint64_t t2_2 = (uint64_t)b2 * b2;
    uint64_t r8_2 = t1_2 >> 15;
    uint64_t rsi_2 = (t1_2 << 17) & 0x1FFFE0000;
    uint64_t edi_2 = (uint64_t)a2 * a2 + rsi_2;
    uint64_t carry_2 = (edi_2 < rsi_2);
    uint64_t high_2 = r8_2 + t2_2 + carry_2;

    uint32_t la2 = (uint32_t)(s2 & 0xFFFF);
    uint32_t lb2 = (uint32_t)((s2 >> 16) & 0xFFFF);
    uint32_t la1_v2 = (uint32_t)(s1 & 0xFFFF);
    uint32_t lb1_v2 = (uint32_t)((s1 >> 16) & 0xFFFF);
    uint64_t t1_mix2 = (uint64_t)la2 * lb1_v2;
    uint64_t t2_mix2 = (uint64_t)lb2 * la1_v2;
    uint64_t r8_mix2 = t1_mix2 >> 15;
    uint64_t rsi_mix2 = (t1_mix2 << 17) & 0x1FFFE0000;
    uint64_t edi_mix2 = (uint64_t)la2 * la2 + rsi_mix2;
    uint64_t carry_mix2 = (edi_mix2 < rsi_mix2);
    uint64_t high_mix2 = r8_mix2 + t2_mix2 + carry_mix2;

    dest[2] = edi_2;

    uint64_t s3 = src[3];
    uint32_t a3 = (uint32_t)(s3 & 0xFFFF);
    uint32_t b3 = (uint32_t)((s3 >> 16) & 0xFFFF);
    uint64_t t1_3 = (uint64_t)a3 * b3;
    uint64_t t2_3 = (uint64_t)b3 * b3;
    uint64_t r8_3 = t1_3 >> 15;
    uint64_t rsi_3 = (t1_3 << 17) & 0x1FFFE0000;
    uint64_t edi_3 = (uint64_t)a3 * a3 + rsi_3;
    uint64_t carry_3 = (edi_3 < rsi_3);
    uint64_t high_3 = r8_3 + t2_3 + carry_3;

    uint32_t la3 = (uint32_t)(s3 & 0xFFFF);
    uint32_t lb3 = (uint32_t)((s3 >> 16) & 0xFFFF);
    uint32_t la2_v2 = (uint32_t)(s2 & 0xFFFF);
    uint32_t lb2_v2 = (uint32_t)((s2 >> 16) & 0xFFFF);
    uint64_t t1_mix3 = (uint64_t)la3 * lb2_v2;
    uint64_t t2_mix3 = (uint64_t)lb3 * la2_v2;
    uint64_t r8_mix3 = t1_mix3 >> 15;
    uint64_t rsi_mix3 = (t1_mix3 << 17) & 0x1FFFE0000;
    uint64_t edi_mix3 = (uint64_t)la3 * la3 + rsi_mix3;
    uint64_t carry_mix3 = (edi_mix3 < rsi_mix3);
    uint64_t high_mix3 = r8_mix3 + t2_mix3 + carry_mix3;

    dest[3] = edi_3;

    uint32_t la0_f = (uint32_t)(s0 & 0xFFFF);
    uint32_t lb0_f = (uint32_t)((s0 >> 16) & 0xFFFF);
    uint64_t t1_f0 = (uint64_t)la0_f * lb0_f;
    uint64_t t2_f0 = (uint64_t)lb0_f * lb0_f;
    uint64_t r8_f0 = t1_f0 >> 15;
    uint64_t rsi_f0 = (t1_f0 << 17) & 0x1FFFE0000;
    uint64_t edi_f0 = (uint64_t)la0_f * la0_f + rsi_f0;
    uint64_t carry_f0 = (edi_f0 < rsi_f0);
    uint64_t high_f0 = r8_f0 + t2_f0 + carry_f0;

    dest[4] = high_mix3; 
    dest[5] = high_f0 + (edi_f0 < rsi_f0);
}
