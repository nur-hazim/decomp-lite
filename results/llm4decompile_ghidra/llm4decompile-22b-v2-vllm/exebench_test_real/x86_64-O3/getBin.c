void ByteToBitString(unsigned char value, char *bitString)
{
    bitString[0] = ((value & 0x10)?'1':'0');
    bitString[1] = ((value & 0x08)?'1':'0');
    bitString[2] = ((value & 0x04)?'1':'0');
    bitString[3] = ((value & 0x02)?'1':'0');
    bitString[4] = ((value & 0x01)?'1':'0');
    bitString[5] = '\0';
}
