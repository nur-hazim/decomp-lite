void
mul_128(unsigned long *result, unsigned long *a)
{
 unsigned long a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15;
 unsigned long r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15;
 unsigned long carry, carry2;

 a0 = a[0] & 0xffff;
 a1 = (a[0] >> 16) & 0xffff;
 a2 = a[1] & 0xffff;
 a3 = (a[1] >> 16) & 0xffff;
 a4 = a[2] & 0xffff;
 a5 = (a[2] >> 16) & 0xffff;
 a6 = a[3] & 0xffff;
 a7 = (a[3] >> 16) & 0xffff;
 a8 = a[4] & 0xffff;
 a9 = (a[4] >> 16) & 0xffff;
 a10 = a[5] & 0xffff;
 a11 = (a[5] >> 16) & 0xffff;
 a12 = a[6] & 0xffff;
 a13 = (a[6] >> 16) & 0xffff;
 a14 = a[7] & 0xffff;
 a15 = (a[7] >> 16) & 0xffff;

 r0 = a0 * a0;
 r1 = a0 * a1;
 r2 = a0 * a2;
 r3 = a0 * a3;
 r4 = a0 * a4;
 r5 = a0 * a5;
 r6 = a0 * a6;
 r7 = a0 * a7;
 r8 = a0 * a8;
 r9 = a0 * a9;
 r10 = a0 * a10;
 r11 = a0 * a11;
 r12 = a0 * a12;
 r13 = a0 * a13;
 r14 = a0 * a14;
 r15 = a0 * a15;

 carry = r0 >> 15;
 r0 &= 0x7fff;
 r1 += carry;
 carry = r1 >> 15;
 r1 &= 0x7fff;
 r2 += carry;
 carry = r2 >> 15;
 r2 &= 0x7fff;
 r3 += carry;
 carry = r3 >> 15;
 r3 &= 0x7fff;
 r4 += carry;
 carry = r4 >> 15;
 r4 &= 0x7fff;
 r5 += carry;
 carry = r5 >> 15;
 r5 &= 0x7fff;
 r6 += carry;
 carry = r6 >> 15;
 r6 &= 0x7fff;
 r7 += carry;
 carry = r7 >> 15;
 r7 &= 0x7fff;
 r8 += carry;
 carry = r8 >> 15;
 r8 &= 0x7fff;
 r9 += carry;
 carry = r9 >> 15;
 r9 &= 0x7fff;
 r10 += carry;
 carry = r10 >> 15;
 r10 &= 0x7fff;
 r11 += carry;
 carry = r11 >> 15;
 r11 &= 0x7fff;
 r12 += carry;
 carry = r12 >> 15;
 r12 &= 0x7fff;
 r13 += carry;
 carry = r13 >> 15;
 r13 &= 0x7fff;
 r14 += carry;
 carry = r14 >> 15;
 r14 &= 0x7fff;
 r15 += carry;
 carry = r15 >> 15;
 r15 &= 0x7fff;

 carry2 = r1 + (r0 << 16);
 r0 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r1 = carry;

 carry2 = r2 + (r1 << 16);
 r1 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r2 = carry;

 carry2 = r3 + (r2 << 16);
 r2 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r3 = carry;

 carry2 = r4 + (r3 << 16);
 r3 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r4 = carry;

 carry2 = r5 + (r4 << 16);
 r4 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r5 = carry;

 carry2 = r6 + (r5 << 16);
 r5 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r6 = carry;

 carry2 = r7 + (r6 << 16);
 r6 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r7 = carry;

 carry2 = r8 + (r7 << 16);
 r7 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r8 = carry;

 carry2 = r9 + (r8 << 16);
 r8 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r9 = carry;

 carry2 = r10 + (r9 << 16);
 r9 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r10 = carry;

 carry2 = r11 + (r10 << 16);
 r10 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r11 = carry;

 carry2 = r12 + (r11 << 16);
 r11 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r12 = carry;

 carry2 = r13 + (r12 << 16);
 r12 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r13 = carry;

 carry2 = r14 + (r13 << 16);
 r13 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r14 = carry;

 carry2 = r15 + (r14 << 16);
 r14 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r15 = carry;

 carry2 = r15 + (r14 << 16);
 r14 = carry2 & 0xffff;
 carry = carry2 >> 16;
 r15 = carry;

 result[0] = (r0 + (r1 << 16));
 result[1] = (r2 + (r3 << 16));
 result[2] = (r4 + (r5 << 16));
 result[3] = (r6 + (r7 << 16));
 result[4] = (r8 + (r9 << 16));
 result[5] = (r10 + (r11 << 16));
 result[6] = (r12 + (r13 << 16));
 result[7] = (r14 + (r15 << 16));
}
