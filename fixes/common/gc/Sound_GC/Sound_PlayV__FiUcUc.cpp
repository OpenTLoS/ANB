s32 StartSound(int, unsigned char, unsigned char, _3DSoundInfo *);
void Sound_PlayV(int arg0, unsigned char arg1, unsigned char arg2) {
    StartSound(arg0, arg1, arg2, NULL);
}
