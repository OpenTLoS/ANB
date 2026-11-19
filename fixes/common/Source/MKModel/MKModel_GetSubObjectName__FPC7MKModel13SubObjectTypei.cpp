s8 *MKModel_GetSubObjectName(const MKModel *arg0, SubObjectType arg1, int arg2) {
    s8 *temp_r3;

    switch ((s32) arg1) {
    case 0:
        temp_r3 = (s8 *) M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), s8 **, 0x50) + (arg2 << 6);
        return M2C_FIELD(temp_r3, s8 **, 0x30);
    case 1:
        return *(s8 **) ((s8 *) M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x44), s8 **, 4) + (arg2 * 8));
    case 2:
        return (signed char *) (((MKCloth *) (MKModel_GetClothSubObject(arg0, arg2)))->GetName());
    default:
        return NULL;
    }
}
