s32 CutsceneSystem::Activate(const char *arg0, bool arg1) {
    char sp8[0x20];
    CutsceneObject *temp_r3_458;
    CutsceneObject *temp_r3_477;

    this->unk74 = 0;
    this->unk88 = 1;
    strcpy((char *) &this->unk48, arg0);
    this->unk70 = arg1 == 0;
    strcpy(sp8, (char *) &this->unk48);
    strcat((s8 *) sp8, (M2C_UNK *) ".bni");
    if ((u8) MKArchive_Exists(sp8, NULL) == 0) {
        if ((s32) M2C_FIELD(&gb, s32 *, 0x348) != 0) {
            this->unk24.SetState(this, 3, 0U);
            goto block_8;
        }
        Abort(1U);
        return 0;
    }
    this->unk24.SetState(this, 1, 0U);
    temp_r3_458 = this->unk68;
    if ((temp_r3_458 != NULL) && ((u8) temp_r3_458->unk62 != 0) && ((s32) *(s32 *) gGMState.GetCurrState() != 6)) {
        this->unk70 = 1;
        LoadLevel_Activate(NULL);
        LoadLevel_Deactivate(0U);
    }
block_8:
    temp_r3_477 = this->unk68;
    if (temp_r3_477 != NULL) {
        this->unk88 = temp_r3_477->Skippable();
        this->unk68->Begin();
    }
    this->unk20 = 1;
    return 1;
}
