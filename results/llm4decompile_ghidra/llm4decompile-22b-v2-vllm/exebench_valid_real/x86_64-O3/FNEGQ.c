int
FUN_00101100(PVOID RtlpPointerToSegmentHeader, PVOID RtlpPointerToSegmentHeader2)
{
    PSEGMENT_HEADER SegmentHeader;
    PSEGMENT_HEADER SegmentHeader2;

    SegmentHeader = (PSEGMENT_HEADER)RtlpPointerToSegmentHeader;
    SegmentHeader2 = (PSEGMENT_HEADER)RtlpPointerToSegmentHeader2;
    SegmentHeader->Signature = SegmentHeader2->Signature ^ 0x8000000000000000ULL;
    SegmentHeader->NextSegment = SegmentHeader2->NextSegment;
    return 1;
}
