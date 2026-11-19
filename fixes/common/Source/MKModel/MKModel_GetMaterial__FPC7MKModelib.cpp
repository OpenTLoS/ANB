MKMaterial *MKModel_GetMaterial(const MKModel *arg0, int arg1, bool arg2) {
    u8 var_r5_783;

    var_r5_783 = 0;
    if ((arg2 == 0) && ((u32) (((u8) arg0->unk4 >> 5U) & 7) == 2)) {
        var_r5_783 = 1;
    }
    if (var_r5_783 != 0) {
        return ((MKMaterial **) arg0->unk80)[arg1];
    }
    return M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), MKMaterial ***, 0x54)[arg1];
}
