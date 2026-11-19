void Shatterable::DestroyShatterable() {
    s32 sp8[2];
    s32 var_r30_1815;

    if ((s32) M2C_FIELD(&gb, s32 *, 0x340) == 0) {
        sp8[1] = 0;
        var_r30_1815 = 0;
        sp8[0] = 0xBA;
        while (var_r30_1815 < *(s32 *) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0x160)) {
            this->unk17C = 2;
            Message((MKMessage *) sp8);
            var_r30_1815 += 1;
        }
    }
}
