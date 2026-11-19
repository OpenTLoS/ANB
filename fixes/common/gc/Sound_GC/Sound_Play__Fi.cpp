s32 StartSound(int, unsigned char, unsigned char, _3DSoundInfo *);
void Sound_Play(int arg0) {
    StartSound(arg0, 0xFFU, 0xFFU, NULL);
}
