void Shatterable::ResetPercentageShattered() {
    s32 temp_r0_69;
    s32 var_r0_75;
    s32 var_r31_58;
    s32 var_r3_70;

    var_r31_58 = *(s32 *) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0x160) - 1;
    if (*(u8 *) (*(u8 **) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0x11C) + (var_r31_58 * 0x17C) + 0x178) == 0) {
        temp_r0_69 = var_r31_58 - 1;
        var_r3_70 = *(s32 *) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0x160) - 1;
        if (temp_r0_69 < var_r3_70) {
            var_r3_70 = temp_r0_69;
        }
        var_r0_75 = lit_1509;
        if (var_r3_70 > var_r0_75) {
            var_r0_75 = var_r3_70;
        }
        var_r31_58 = var_r0_75;
    }
    this->unk180 = (s32) (this->unk198 * (f32) var_r31_58);
}
