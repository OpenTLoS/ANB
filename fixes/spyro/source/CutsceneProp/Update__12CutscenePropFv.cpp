void CutsceneProp::Update() {
    MKProp::Update();
    this->unk50.Update();
    if ((s32) M2C_FIELD(&gb, s32 *, 0x340) == 0) {
        if (((u8) this->unkBD != 0) && (M2C_FIELD(*M2C_FIELD(&gb, void ***, 0), u8 (**)(void **), 0x54)(M2C_FIELD(&gb, void ***, 0)) == 0)) {
            if ((u8) this->unkBC != 0) {
                ((CutsceneSystem *) (M2C_FIELD(&gb, CutsceneSystem **, 0xC)))->PlayIntro(this->unk50, this->unkB8);
            } else {
                ((CutsceneSystem *) (M2C_FIELD(&gb, CutsceneSystem **, 0xC)))->Play(this->unk50, this->unkB8);
            }
            this->unkBD = 0;
            return;
        }
        if (((u8) this->unkBE != 0) && ((u8) M2C_FIELD(M2C_FIELD(&gb, void **, 0x32C), u8 *, 8) == 0) && ((s32) *(s32 *) gGMState.GetCurrState() == 7)) {
            bShowLoading = 1;
            if ((u8) this->unkBC != 0) {
                ((CutsceneSystem *) (M2C_FIELD(&gb, CutsceneSystem **, 0xC)))->PlayIntro(this->unk50, this->unkB8);
            } else {
                ((CutsceneSystem *) (M2C_FIELD(&gb, CutsceneSystem **, 0xC)))->Play(this->unk50, this->unkB8);
            }
            this->unkBE = 0;
        }
    }
}
