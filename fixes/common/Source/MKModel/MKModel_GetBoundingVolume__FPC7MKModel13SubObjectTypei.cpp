MKHeap **MKModel_GetBoundingVolume(const MKModel *arg0, SubObjectType arg1, int arg2) {
    if (arg2 < 0) {
        return (MKHeap **)((s8 *)M2C_FIELD(arg0->unk0, void **, 0x30) + 0x30);
    }
    return (MKHeap **)((s8 *)M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), s32 **, 0x50) + (arg2 << 6));
}
