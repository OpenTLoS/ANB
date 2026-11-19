void Sound_LoadBankAsyncUpdate(bool, int);
s32 Sound_LoadBank(const char *arg0, bool arg1, int arg2) {
    s32 sp8;
    SoundBankHeader *temp_r3_2310;
    s32 temp_r3_2288;

    if (arg1 != 0) {
        temp_r3_2288 = MKArchive_Open((const char *) Str_Printf("%s.gsb", arg0, "%s.mus"), (int *) &soundBankFileSize, 1U);
        soundBankFileHandle = temp_r3_2288;
        if (temp_r3_2288 < 0) {
            return 0;
        }
        Sound_LoadBankAsyncUpdate(1U, arg2);
        return 0;
    }
    temp_r3_2310 = (SoundBankHeader *) MKArchive_Load((const char *) Str_Printf("%s.gsb", arg0, "%s.mus"), (int *) &sp8, NULL, -1);
    soundLastBankId = Sound_LoadBankFromMemory(temp_r3_2310, arg1, arg2);
    if (MKHeap::Current() != NULL) {
        ((MKHeap *) (MKHeap::Current()))->Free(temp_r3_2310, NULL, 0);
    } else {
        free(temp_r3_2310);
    }
    return soundLastBankId;
}
