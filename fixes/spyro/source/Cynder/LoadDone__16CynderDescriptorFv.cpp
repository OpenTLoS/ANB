void CynderDescriptor::LoadDone() {
    s32 temp_r0_6172;
    s32 var_ctr_6170;
    s32 var_r3_6169;
    u16 *var_r3_6185;

    EnemyDescriptor::LoadDone();
    this->unk270 = 0xFFFF;
    var_r3_6169 = 0;
    var_ctr_6170 = 7;
    do {
        temp_r0_6172 = var_r3_6169 + 0x2D4;
        var_r3_6169 += 0x24;
        *(f32 *) ((u8 *) this + temp_r0_6172) = *(f32 *) ((u8 *) this + temp_r0_6172) / 100.0f;
        var_ctr_6170 -= 1;
    } while (var_ctr_6170 != 0);
    if (MKHeap::Current() != NULL) {
        var_r3_6185 = (unsigned short *) (((MKHeap *) (MKHeap::Current()))->Alloc(4, NULL, 0));
    } else {
        var_r3_6185 = (u16 *) malloc(4);
    }
    this->unk28C = var_r3_6185;
    M2C_FIELD(this->unk28C, u16 *, 0) = 1;
    M2C_FIELD(this->unk28C, u16 *, 2) = Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk2C, "body");
    M2C_FIELD(this->unk28C, s16 *, 4) = 0xFF;
    this->unk128 = 0.0f;
    this->unk3B8 = Tools_GetMatchingNodeIndex(this->unk2C, "spine03");
}
