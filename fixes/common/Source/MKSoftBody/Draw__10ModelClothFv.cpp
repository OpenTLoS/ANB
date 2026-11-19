void ModelCloth::Draw() {
    MKCloth *temp_r3_5615;
    s32 var_r30_5610;
    s32 var_r30_5627;
    s32 var_r31_5611;
    s32 var_r31_5628;

    if ((s32) MKSoftBody_enableCloth != 0) {
        var_r30_5610 = 0;
        var_r31_5611 = 0;
loop_5:
        if (var_r30_5610 < (s32) this->unk4) {
            temp_r3_5615 = (MKCloth *) (((u8 *) this->unk8) + var_r31_5611);
            if ((u8) temp_r3_5615->unk8 == 0) {
                temp_r3_5615->Create();
            }
            var_r30_5610 += 1;
            var_r31_5611 += 0xF8;
            goto loop_5;
        }
        var_r30_5627 = 0;
        var_r31_5628 = 0;
loop_11:
        if (var_r30_5627 < (s32) this->unk4) {
            if (((u8) this->unk30 == 0) && ((s32) this->unk0 < (s32) (gFrameCounter - 1))) {
                ((MKCloth *) (((u8 *) this->unk8) + var_r31_5628))->Reset();
            }
            ((MKCloth *) (((u8 *) this->unk8) + var_r31_5628))->Draw();
            var_r30_5627 += 1;
            var_r31_5628 += 0xF8;
            this->unk0 = gFrameCounter;
            goto loop_11;
        }
    }
}
