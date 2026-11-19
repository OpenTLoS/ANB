void MKCollisionManager::UpdateItemLinks(MKCollisionItem *arg0, MKCollisionMode arg1) {
    u8 sp18[0x200];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 var_f0_135;
    f32 temp_f1_136;
    f32 var_f0_144;
    f32 temp_f1_145;
    f32 var_f0_153;
    f32 temp_f1_154;
    f32 var_f0_162;
    f32 temp_f1_163;
    f32 var_f0_171;
    f32 temp_f1_172;
    f32 var_f0_180;
    f32 temp_f1_181;
    void **var_r5_221;
    void **temp_r4_232;
    void **temp_r7_276;
    void **temp_r7_292;
    void **temp_r8_269;
    void **temp_r8_281;
    void **temp_r8_296;
    void **temp_r10_279;
    void **temp_r10_295;
    s32 var_r4_249;
    s32 var_r5_255;
    s32 var_r6_252;
    s32 temp_r8_262;
    s32 temp_r10_263;
    s32 temp_r11_264;
    u32 temp_r11_258;
    u32 temp_r9_260;

    sp14 = 0;
    sp10 = 0;
    spC = 0;
    sp8 = 0;
    var_f0_135 = this->unk0;
    temp_f1_136 = M2C_FIELD(arg0, f32 *, 0x10);
    if (var_f0_135 < temp_f1_136) {

    } else {
        var_f0_135 = temp_f1_136;
    }
    this->unk0 = var_f0_135;
    var_f0_144 = this->unk4;
    temp_f1_145 = M2C_FIELD(arg0, f32 *, 0x14);
    if (var_f0_144 < temp_f1_145) {

    } else {
        var_f0_144 = temp_f1_145;
    }
    this->unk4 = var_f0_144;
    var_f0_153 = this->unk8;
    temp_f1_154 = M2C_FIELD(arg0, f32 *, 0x18);
    if (var_f0_153 < temp_f1_154) {

    } else {
        var_f0_153 = temp_f1_154;
    }
    this->unk8 = var_f0_153;
    var_f0_162 = this->unk10;
    temp_f1_163 = M2C_FIELD(arg0, f32 *, 0x20);
    if (var_f0_162 > temp_f1_163) {

    } else {
        var_f0_162 = temp_f1_163;
    }
    this->unk10 = var_f0_162;
    var_f0_171 = this->unk14;
    temp_f1_172 = M2C_FIELD(arg0, f32 *, 0x24);
    if (var_f0_171 > temp_f1_172) {

    } else {
        var_f0_171 = temp_f1_172;
    }
    this->unk14 = var_f0_171;
    var_f0_180 = this->unk18;
    temp_f1_181 = M2C_FIELD(arg0, f32 *, 0x28);
    if (var_f0_180 > temp_f1_181) {

    } else {
        var_f0_180 = temp_f1_181;
    }
    this->unk18 = var_f0_180;
    if (M2C_FIELD(arg0, f32 *, 0x30) != M2C_FIELD(arg0, f32 *, 0x10) || M2C_FIELD(arg0, f32 *, 0x40) != M2C_FIELD(arg0, f32 *, 0x20) || M2C_FIELD(arg0, f32 *, 0x38) != M2C_FIELD(arg0, f32 *, 0x18) || M2C_FIELD(arg0, f32 *, 0x48) != M2C_FIELD(arg0, f32 *, 0x28)) {
        M2C_FIELD(arg0, f64 *, 0x30) = M2C_FIELD(arg0, f64 *, 0x10);
        M2C_FIELD(arg0, f64 *, 0x38) = M2C_FIELD(arg0, f64 *, 0x18);
        M2C_FIELD(arg0, f64 *, 0x40) = M2C_FIELD(arg0, f64 *, 0x20);
        M2C_FIELD(arg0, f64 *, 0x48) = M2C_FIELD(arg0, f64 *, 0x28);
        FindGridOverlap(*(MKCollisionAABB *) ((s8 *) arg0 + 0x10), (int *) &sp14, (int *) &sp10, (int *) &spC, (int *) &sp8);
        var_r5_221 = (void **) arg0->unk58;
        temp_r4_232 = (void **) *var_r5_221;
        while (temp_r4_232 != NULL) {
            var_r5_221 += 1;
            temp_r7_276 = (void **) M2C_FIELD(temp_r4_232, void **, 4);
            temp_r8_269 = (void **) M2C_FIELD(temp_r4_232, void **, 0);
            M2C_FIELD(temp_r7_276, void **, 0) = (void *) temp_r8_269;
            M2C_FIELD(temp_r8_269, void **, 4) = (void *) temp_r7_276;
            temp_r4_232 = (void **) *var_r5_221;
        }
        while (*(void **) arg0->unk58 != NULL) {
            arg0->unk58 = (MKHeap *) ((s8 *) arg0->unk58 + 4);
        }
        memset(sp18, 0, 0x200U);
        var_r4_249 = sp10;
        var_r6_252 = var_r4_249 << 5;
        while (var_r4_249 <= sp8) {
            var_r5_255 = sp14;
            while (var_r5_255 <= spC) {
                temp_r11_258 = (u32) (var_r5_255 + var_r6_252);
                temp_r9_260 = (temp_r11_258 >> 1U) & 0x1FC;
                temp_r8_262 = *(s32 *) ((s8 *) sp18 + temp_r9_260);
                temp_r10_263 = 1 << (temp_r11_258 & 7);
                temp_r11_264 = temp_r11_258 & 0x3FF;
                if (!(temp_r10_263 & temp_r8_262)) {
                    *(s32 *) ((s8 *) sp18 + temp_r9_260) = temp_r8_262 | temp_r10_263;
                    temp_r8_269 = (void **) arg0->unk58;
                    if ((u32) M2C_FIELD(temp_r8_269, u32 *, -4) != 0U) {
                        if ((s32) ((s32) arg1 & 2) != 0) {
                            temp_r7_276 = (void **) ((s8 *) temp_r8_269 - 4);
                            arg0->unk58 = (MKHeap *) temp_r7_276;
                            temp_r10_279 = (void **) *temp_r7_276;
                            temp_r8_281 = (void **) ((s8 *) this->unk2C + ((temp_r11_264 * 0x18) + 0xC));
                            M2C_FIELD(temp_r10_279, void **, 8) = (void *) arg0;
                            M2C_FIELD(temp_r10_279, void **, 4) = M2C_FIELD(temp_r8_281, void **, 4);
                            M2C_FIELD(temp_r10_279, void **, 0) = (void *) temp_r8_281;
                            temp_r7_292 = (void **) M2C_FIELD(temp_r8_281, void **, 4);
                            M2C_FIELD(temp_r7_292, void **, 0) = (void *) temp_r10_279;
                            M2C_FIELD(temp_r8_281, void **, 4) = (void *) temp_r10_279;
                        } else {
                            temp_r7_292 = (void **) ((s8 *) temp_r8_269 - 4);
                            arg0->unk58 = (MKHeap *) temp_r7_292;
                            temp_r10_295 = (void **) *temp_r7_292;
                            temp_r8_296 = (void **) ((s8 *) this->unk2C + (temp_r11_264 * 0x18));
                            M2C_FIELD(temp_r10_295, void **, 8) = (void *) arg0;
                            M2C_FIELD(temp_r10_295, void **, 4) = M2C_FIELD(temp_r8_296, void **, 4);
                            M2C_FIELD(temp_r10_295, void **, 0) = (void *) temp_r8_296;
                            temp_r7_276 = (void **) M2C_FIELD(temp_r8_296, void **, 4);
                            M2C_FIELD(temp_r7_276, void **, 0) = (void *) temp_r10_295;
                            M2C_FIELD(temp_r8_296, void **, 4) = (void *) temp_r10_295;
                        }
                        var_r5_255 += 1;
                    } else {
                        break;
                    }
                } else {
                    var_r5_255 += 1;
                }
            }
            var_r4_249 += 1;
            var_r6_252 += 0x20;
        }
    }
}
