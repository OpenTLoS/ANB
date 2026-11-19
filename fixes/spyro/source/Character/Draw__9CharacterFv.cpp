class CutsceneSystem;

void Character::Draw() {
    KDSynkerPlayer3 *temp_r3_4127;
    f32 temp_f0_4172;
    u8 var_r30_4124;
    u8 var_r4_4164;
    void *temp_r28_4126;
    bool skip;

    if (this->unk10 & 0x40000) {
        skip = false;
        if (!(((u8) this->unk6B5 >> 7U) & 1)) {
            var_r30_4124 = 0;
            temp_r28_4126 = M2C_FIELD(&gb, void **, 0xC);
            temp_r3_4127 = M2C_FIELD(temp_r28_4126, KDSynkerPlayer3 **, 0x78);
            if (((temp_r3_4127 != NULL) && (temp_r3_4127->IsPlaying() != 0)) || (((s32) M2C_FIELD(temp_r28_4126, s32 *, 0x74) == 2) && (((KDStateMachine<CutsceneSystem> *) (((u8 *) temp_r28_4126) + 0x24))->GetState() == 2))) {
                var_r30_4124 = 1;
            }
            if ((var_r30_4124 != 0) && ((s32) M2C_FIELD(M2C_FIELD(&gb, void **, 0xC), s32 *, 0x74) == 0)) {
                skip = true;
            }
        }
        if (!skip) {
            MKProp::Draw();
            if ((MKModel *) this->unk4 != NULL) {
                LerpModelColour(*((MKVector4 *) &this->unk50), 0.1f);
                MKModel_SetAlpha(this->unk4, this->unk20);
                var_r4_4164 = 0;
                if (this->unk10 & 0x8000) {
                    temp_f0_4172 = M2C_FIELD(this->unk0, f32 *, 0x20) * M2C_FIELD(gMK, f32 *, 4);
                    if (this->unk24 < (temp_f0_4172 * temp_f0_4172)) {
                        var_r4_4164 = 1;
                    }
                }
                MKModel_EnableScissoring(this->unk4, var_r4_4164);
                MKModel_Draw(this->unk4, NULL);
            }
        }
    }
}
