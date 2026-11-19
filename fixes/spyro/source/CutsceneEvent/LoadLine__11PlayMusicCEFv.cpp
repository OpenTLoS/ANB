s32 PlayMusicCE::LoadLine() {
    s32 var_r31_1237;

    var_r31_1237 = 0;
    if (((u8) LoadBool("bPlayGameMusicAfterCutscene", (bool *) &this->unk24) != 0) || ((u8) LoadString("musicName", (char *) &this->unk4) != 0)) {
        var_r31_1237 = 1;
    }
    return var_r31_1237;
}
