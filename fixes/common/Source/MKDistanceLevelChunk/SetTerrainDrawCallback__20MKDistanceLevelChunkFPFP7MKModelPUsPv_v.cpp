void MKDistanceLevelChunk::SetTerrainDrawCallback(void (*arg0)(MKModel *, unsigned short *, void *)) {
    M2C_FIELD(this, s32 *, 0x148) = (s32) arg0;
}
