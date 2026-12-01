static void func0(struct SiS_Private *SiS_Pr, unsigned short *VR1)
{
	unsigned short i;

	for (i = 0; i < 128; i++) {
		SiS_SetReg(SiS_Pr, SiS_Pr->SiS_P3c4, 0x03, (i + 0x10));
		VR1[i] = SiS_GetReg(SiS_Pr, SiS_Pr->SiS_P3c4, 0x00);
	}
}
