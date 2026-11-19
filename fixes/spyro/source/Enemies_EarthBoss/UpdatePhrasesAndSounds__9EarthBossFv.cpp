void EarthBoss::UpdatePhrasesAndSounds() {
    EnemyDescriptor *temp_r3_749;
    f32 temp_f1_851;
    f32 temp_f30_760;
    f32 temp_f30_775;
    f32 temp_f31_756;
    f32 temp_f31_812;
    s32 var_r29_781;
    s32 var_r30_782;

    temp_r3_749 = this->unkA38;
    temp_f31_756 = this->unkAC8;
    temp_f30_760 = (f32) temp_r3_749->unk11C * this->unkA38->GetEnemySetting((EnemySettingType) 0);
    temp_f30_775 = ((temp_f30_760 - ((f32) (this->unkAE8 + 1) * temp_r3_749->GetEnemySetting((EnemySettingType) 0))) + temp_f31_756) / temp_f30_760;
    if (temp_f30_775 > this->unkCEC) {
        this->unkCEC = temp_f30_775;
    }
    var_r29_781 = 0;
    var_r30_782 = 0;
loop_3:
    if ((temp_f30_775 != 0.0f) && (*(f32 *) (((u8 *) checked_cast<EarthBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)) + (var_r30_782 + 0x2D4)) != 0.0f) && (this->unkCEC > *(f32 *) (((u8 *) checked_cast<EarthBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)) + (var_r30_782 + 0x2D4))) && (temp_f30_775 <= *(f32 *) (((u8 *) checked_cast<EarthBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)) + (var_r30_782 + 0x2D4)))) {
        temp_f31_812 = 2.0f * (*(f32 *) (((u8 *) checked_cast<EarthBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)) + 0x2FC));
        this->unkCF0 = MKRand_Float((int *) &gViewSeed, (*(f32 *) (((u8 *) checked_cast<EarthBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)) + 0x2FC)), temp_f31_812);
        this->unkCE8 = (signed char *) (((u8 *) checked_cast<EarthBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)) + (var_r30_782 + 0x2B4));
    } else {
        var_r29_781 += 1;
        var_r30_782 += 0x24;
        if (var_r29_781 < 2) {
            goto loop_3;
        }
    }
    if ((this->unkCF0 < 0.0f) && ((s8 *) this->unkCE8 != NULL) && (PhrasePlayer_IsAnyEventPlaying() == 0)) {
        this->unkCE4 = PhrasePlayer_PlayEvent((const char *) this->unkCE8);
        this->unkCF0 = 0.0f;
        this->unkCE8 = NULL;
    }
    this->unkCEC = temp_f30_775;
    temp_f1_851 = this->unkCF0;
    if (temp_f1_851 > 0.0f) {
        this->unkCF0 = temp_f1_851 - gUpdateTimeDelta;
    }
}
