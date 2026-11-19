s32 Shatterable::GetAimPoint(const MKVector3 &arg0, MKVector3 *arg1) {
    MKVector3 sp18;
    MKVector3 *temp_r4_23;

    sp18 = MKVector(0.0f, 150.0f, 0.0f);
    temp_r4_23 = (MKVector3 *) (((u8 *) this->unk8) + 0x30);
    arg1->unk0 = temp_r4_23->unk0 + sp18.unk0;
    arg1->unk4 = temp_r4_23->unk4 + sp18.unk4;
    arg1->unk8 = temp_r4_23->unk8 + sp18.unk8;
    return 0;
}
