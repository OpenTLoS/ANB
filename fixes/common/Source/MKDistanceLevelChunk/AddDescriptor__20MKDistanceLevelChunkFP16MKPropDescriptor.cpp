void MKDistanceLevelChunk::AddDescriptor(MKPropDescriptor *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = this->unk148;
    this->unk148 = (s32) arg0;
}
