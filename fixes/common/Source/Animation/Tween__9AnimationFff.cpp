void Animation::Tween(float arg0, float arg1) {
    Animation::FrameInstance *var_r30_2418;
    AnimationData::Node *var_r29_2419;
    f32 var_f31_2406;
    s32 var_r28_2420;
    void *temp_r3_2397;
    void *temp_r3_2400;

    temp_r3_2397 = GetTemplate(arg0);
    if (temp_r3_2397 != NULL) {
        temp_r3_2400 = M2C_FIELD(temp_r3_2397, void **, 0x28);
        if ((u32) M2C_FIELD(temp_r3_2400, u32 *, 0x18) == 0U) {
            return;
        }
        var_f31_2406 = 1.0f;
        if (arg1 < var_f31_2406) {
            var_f31_2406 = arg1;
        }
        if (var_f31_2406 > 0.0f) {
        } else {
            var_f31_2406 = 0.0f;
        }
        var_r30_2418 = (Animation::FrameInstance *) ((s8 *) this + 0x30);
        var_r29_2419 = (AnimationData::Node *) ((s8 *) temp_r3_2400 + 0x20);
        var_r28_2420 = 0;
        while (var_r28_2420 < (s8) M2C_FIELD(M2C_FIELD(temp_r3_2397, void **, 0x28), u8 *, 4)) {
            if (!(((u8) M2C_FIELD(var_r30_2418, u8 *, 0x36) >> 7U) & 1) && (var_f31_2406 != 1.0f)) {
                CalculateFrame(var_r30_2418, var_r29_2419, true, true);
            }
            M2C_FIELD(var_r30_2418, f32 *, 0x38) = arg0;
            var_r28_2420 += 1;
            var_r29_2419 = (AnimationData::Node *) ((s8 *) var_r29_2419 + 0x20);
            M2C_FIELD(var_r30_2418, f32 *, 0x3C) = var_f31_2406;
            M2C_FIELD(var_r30_2418, u8 *, 0x36) = (u8) (M2C_FIELD(var_r30_2418, u8 *, 0x36) & ~0x80);
            var_r30_2418 = (Animation::FrameInstance *) ((s8 *) var_r30_2418 + 0x48);
        }
        this->unk24 = 1;
    }
}
