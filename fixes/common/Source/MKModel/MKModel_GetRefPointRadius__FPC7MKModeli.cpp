f32 MKModel_GetRefPointRadius(const MKModel *arg0, int arg1) {
    s32 *list = M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), s32 **, 0x58);
    return M2C_FIELD((s8 *)list[arg1], f32 *, 0xC);
}
