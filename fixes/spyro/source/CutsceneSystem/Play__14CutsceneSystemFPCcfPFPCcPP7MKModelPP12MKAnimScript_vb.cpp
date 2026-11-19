s32 CutsceneSystem::Play(const char *arg0, float arg1, void (*arg2)(const char *, MKModel **, MKAnimScript **), bool arg3) {
    u8 temp_r28_859;
    u8 temp_r29_867;
    u8 temp_r3_873;

    temp_r28_859 = (*(u8 (***)(void *)) M2C_FIELD(&gb, void **, 0x0))[19](M2C_FIELD(&gb, void **, 0x0));
    temp_r29_867 = (*(u8 (***)(void *)) M2C_FIELD(&gb, void **, 0x0))[21](M2C_FIELD(&gb, void **, 0x0));
    temp_r3_873 = (*(u8 (***)(void *)) M2C_FIELD(&gb, void **, 0x0))[24](M2C_FIELD(&gb, void **, 0x0));
    if (((s32) M2C_FIELD(&gb, s32 *, 0x340) == 0) && (temp_r28_859 != 0) && ((temp_r29_867 != 0) || (temp_r3_873 != 0))) {
        return 0;
    }
    M2C_FIELD(this, void (**)(const char *, MKModel **, MKAnimScript **), 0xA0) = arg2;
    PhrasePlayer_StopAnyEvent();
    KDSound_SoundDucking_Deinit();
    if (arg3 != 0) {
        M2C_FIELD(&gb, u8 *, 0x396) = 1;
        KDSound_StopAll();
        Music_Clear();
        if (M2C_FIELD(&gb, void **, 0x0) != NULL) {
            ((SpyroEffects *) ((*(void *(***)(void *)) M2C_FIELD(&gb, void **, 0x0))[15](M2C_FIELD(&gb, void **, 0x0))))->ResetFury();
        }
        this->unk84 = (GameVideo *) (GameVideo_Create(arg0, 1, -1));
        if (this->unk84 != NULL) {
            this->unk88 = 1;
            this->unk74 = 2;
            this->unk24.SetState(this, 2, 0U);
        }
        return this->unk84 != NULL;
    }
    SetDuckValue(arg1);
    return Activate(arg0, 1U);
}
