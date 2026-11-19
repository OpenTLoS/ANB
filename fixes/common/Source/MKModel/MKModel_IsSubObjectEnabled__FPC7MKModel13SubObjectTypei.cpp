s32 MKModel_IsSubObjectEnabled(const MKModel *arg0, SubObjectType arg1, int arg2) {
    switch ((s32) arg1) {
    case 0:
        return (((u8 *) arg0->unk88)[arg2] & 0xF) == 0;
    case 1:
        return (((u8 *) arg0->unk88)[M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), s16 *, 4) + arg2] & 0xF) == 0;
    case 2:
        return (MKModel_GetClothSubObject(arg0, arg2)->unkF0 & 0xF) == 0;
    default:
        return 0;
    }
}
