void Animation::TweenNode(float arg0, float arg1, int arg2, bool arg3, bool arg4) {
    AnimationData::Node *temp_r5_2326;
    Animation::FrameInstance *temp_r25_2323;
    s32 var_r24_2340;
    s32 var_r26_2339;
    void *temp_r3_2317;
    void *temp_r3_2363;

    temp_r3_2317 = GetTemplate(arg0);
    temp_r25_2323 = (Animation::FrameInstance *) ((s8 *) this + ((arg2 * 0x48) + 0x30));
    temp_r5_2326 = (AnimationData::Node *) ((s8 *) M2C_FIELD(temp_r3_2317, void **, 0x28) + ((arg2 << 5) + 0x20));
    if (!(((u8) M2C_FIELD(temp_r25_2323, u8 *, 0x36) >> 7U) & 1) && (arg1 != 1.0f)) {
        CalculateFrame(temp_r25_2323, temp_r5_2326, arg3, arg4);
    }
    M2C_FIELD(temp_r25_2323, f32 *, 0x38) = arg0;
    var_r26_2339 = 0;
    var_r24_2340 = 0;
    M2C_FIELD(temp_r25_2323, f32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r25_2323, u8 *, 0x36) = (u8) ((M2C_FIELD(temp_r25_2323, u8 *, 0x36) & ~0x80) | ((var_r26_2339 << 7) & 0x80));
loop_7:
    temp_r3_2363 = M2C_FIELD(temp_r3_2317, void **, 0x28);
    if (var_r24_2340 < (s8) M2C_FIELD(temp_r3_2363, u8 *, 4)) {
        if ((s8) *((s8 *) temp_r3_2363 + (var_r26_2339 + 0x36)) == arg2) {
            TweenNode(arg0, arg1, var_r24_2340, arg3, arg4);
        }
        var_r24_2340 += 1;
        var_r26_2339 += 0x20;
        goto loop_7;
    }
    this->unk24 = 1;
}
