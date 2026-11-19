void IceBoss::ShatterSubObj(int arg0, Shatterable *arg1) {
    Matrix sp40;
    f64 sp38;
    f64 sp30;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    void *temp_r3_1714;

    MKModel_CalculateSubObjectLocalToWorldMatrix(this->unk4, (SubObjectType) 0, arg0, &sp40);
    temp_r3_1714 = (void *) (MKModel_GetSubObjectOrigin(this->unk4, (SubObjectType) 0, arg0));
    sp30 = M2C_FIELD(temp_r3_1714, f64 *, 0);
    sp38 = M2C_FIELD(temp_r3_1714, f64 *, 8);
    sp10 = (*(f32 *) ((u8 *) &sp38 + 0x0) * sp40.unk20) + ((*(f32 *) ((u8 *) &sp30 + 0x0) * sp40.unk0) + (*(f32 *) ((u8 *) &sp30 + 0x4) * sp40.unk10));
    sp14 = (*(f32 *) ((u8 *) &sp38 + 0x0) * sp40.unk24) + ((*(f32 *) ((u8 *) &sp30 + 0x0) * sp40.unk4) + (*(f32 *) ((u8 *) &sp30 + 0x4) * sp40.unk14));
    sp18 = (*(f32 *) ((u8 *) &sp38 + 0x0) * sp40.unk28) + ((*(f32 *) ((u8 *) &sp30 + 0x0) * sp40.unk8) + (*(f32 *) ((u8 *) &sp30 + 0x4) * sp40.unk18));
    *(f32 *) ((u8 *) &sp30 + 0x0) = sp10;
    *(f32 *) ((u8 *) &sp30 + 0x4) = sp14;
    *(f32 *) ((u8 *) &sp38 + 0x0) = sp18;
    sp40.Translate(&sp40, *((MKVector3 *) &sp30));
    arg1->Enable();
    MKModel_SetWorldMatrix(arg1->unk4, sp40);
    arg1->Reset();
    arg1->Shatter(0, 0, -1, 0, 1, 0);
}
