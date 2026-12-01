int
FUN_001010f9(int p1, long *p2, long p3, int *p4)
{
    long l1;
    int i1;
    long l2;
    int i2;
    int i3;
    int i4;
    int i5;
    int i6;
    int i7;
    int i8;
    int i9;
    int i10;
    int i11;
    int i12;
    int i13;
    int i14;
    int i15;
    int i16;
    int i17;
    int i18;
    int i19;
    int i20;
    int i21;
    int i22;
    int i23;
    int i24;
    int i25;
    int i26;
    int i27;
    int i28;
    int i29;
    int i30;
    int i31;
    int i32;
    int i33;
    int i34;
    int i35;
    int i36;
    int i37;
    int i38;
    int i39;
    int i40;
    int i41;
    int i42;
    int i43;
    int i44;
    int i45;
    int i46;
    int i47;
    int i48;
    int i49;
    int i50;
    int i51;
    int i52;
    int i53;
    int i54;
    int i55;
    int i56;
    int i57;
    int i58;
    int i59;
    int i60;
    int i61;
    int i62;
    int i63;
    int i64;
    int i65;
    int i66;
    int i67;
    int i68;
    int i69;
    int i70;
    int i71;
    int i72;
    int i73;
    int i74;
    int i75;
    int i76;
    int i77;
    int i78;
    int i79;
    int i80;
    int i81;
    int i82;
    int i83;
    int i84;
    int i85;
    int i86;
    int i87;
    int i88;
    int i89;
    int i90;
    int i91;
    int i92;
    int i93;
    int i94;
    int i95;
    int i96;
    int i97;
    int i98;
    int i99;
    int i100;
    int i101;
    int i102;
    int i103;
    int i104;
    int i105;
    int i106;
    int i107;
    int i108;
    int i109;
    int i110;
    int i111;
    int i112;
    int i113;
    int i114;
    int i115;
    int i116;
    int i117;
    int i118;
    int i119;
    int i120;
    int i121;
    int i122;
    int i123







     = *p4;
    if (i123) {
        i123 = 0;
        *p4 = i123;
    } else {
        if ((float)(*(float*)(0x104020)) == (float)2) {
            if (p1 >= 0) {
                i123 = 1;
            } else {
                i123 = 0;
                *(float*)(0x104018) = (float)(*p2);
                i123 = *(float*)(0x104018) + 1;
                if (i123 > p3) {
                    i123 = p3;
                }
                *p2 = *(float*)(0x104018) + i123;
            }
        } else {
            if ((float)(*(float*)(0x104020)) > (float)2) {
                if ((float)(*(float*)(0x104020)) == (float)3) {
                    if (p1 >= 0) {
                        i123 = 1;
                    } else {
                        i123 = 0;
                        *(float*)(0x104018) = (float)(*p2);
                        i123 = *(float*)(0x104010) + *(float*)(0x104018);
                        i123 /= 2;
                        i123 = *(float*)(0x104018) + 1;
                        if (i123 > i123) {
                            i123 = i123;
                        }
                        *p2 = i123;
                    }
                }
            } else {
                if ((float)(*(float*)(0x104020)) == (float)0) {
                    i123 = 0;
                    *(float*)(0x104020) = 1;
                    *p2 = i123;
                } else {
                    if ((float)(*(float*)(0x104020)) == (float)1) {
                        i123 = 0;
                        *(float*)(0x104020) = 2;
                        if (p1 >= 0) {
                            i123 = 1;
                        } else {
                            *(float*)(0x104018) = i123;
                            *p2 = 1;
                        }
                    }
                }
            }
        }
    }
    if (i123) {
        if (p1) {
            if ((float)(*(float*)(0x104010)) - *(float*)(0x104018) != (float)1) {
                i123 = 0;
                *(float*)(0x104020) = 3;
                i123 = *(float*)(0x104010) + *(float*)(0x104018);
                i123 /= 2;
                *p2 = i123;
            } else {
                i123 = 1;
            }
        } else {
            i123 = 1;
        }
    } else {
        if (p1) {
            if ((float)(*(float*)(0x104010)) - *(float*)(0x104018) != (float)1) {
                i123 = 0;
                *(float*)(0x104010) = (float)(*p2);
                i123 = *(float*)(0x104010) + *(float*)(0x104018);
                i123 /= 2;
                i123 = *(float*)(0x104018) + 1;
                if (i123 > i123) void
FUN_001010f9(uint32 p1, int32 * p2, int32 p3, int32 * p4)
{
    int32 l14;
    int32 l16;
    int32 l18;
    int32 l20;
    int32 l22;
    int32 l24;
    int32 l26;
    int32 l28;
    int32 l30;
    int32 l32;
    int32 l34;
    int32 l36;
    int32 l38;
    int32 l40;
    int32 l42;
    int32 l44;
    int32 l46;
    int32 l48;
    int32 l50;
    int32 l52;
    int32 l54;
    int32 l56;
    int32 l58;
    int32 l60;
    int32 l62;
    int32 l64;
    int32 l66;
    int32 l68;
    int32 l70;
    int32 l72;
    int32 l74;
    int32 l76;
    int32 l78;
    int32 l80;
    int32 l82;
    int32 l84;
    int32 l86;
    int32 l88;
    int32 l90;
    int32 l92;
    int32 l94;
    int32 l96;
    int32 l98;
    int32 l100;
    int32 l102;
    int32 l104;
    int32 l106;
    int32 l108;
    int32 l110;
    int32 l112;
    int32 l114;
    int32 l116;
    int32 l118;
    int32 l120;
    int32 l122;
    int32 l124;
    int32 l126;
    int32 l128;
    int32 l130;
    int32 l132;
    int32 l134;
    int32 l136;
    int32 l138;
    int32 l140;
    int32 l142;
    int32 l144;
    int32 l146;
    int32 l148;
    int32 l150;
    int32 l152;
    int32 l154;
    int32 l156;
    int32 l158;
    int32 l160;
    int32 l162;
    int32 l164;
    int32 l166;
    int32 l168;
    int32 l170;
    int32 l172;
    int32 l174;
    int32 l176;
    int32 l178;
    int32 l180;
    int32 l182;
    int32 l184;
    int32 l186;
    int32 l188;
    int32 l190;
    int32 l192;
    int32 l194;
    int32 l196;
    int32 l198;
    int32 l200;
    int32 l202;
    int32 l204;
    int32 l206;
    int32 l208;
    int32 l210;
    int32 l212;
    int32 l214;
    int32 l216;
    int32 l218;
    int32 l220;
    int32 l222;
    int32 l224;
    int32 l226;
    int32 l228;
    int32 l230;
    int32 l232;
    int32 l234;
    int32 l236;
    int32 l238;
    int32 l240;
    int32 l242;
    int32 l244;
    int32 l246;
    int32 l248;
    int32 l250;
    int32 l252;
    int32 l254;
