void Sound_MusicSetVolume(unsigned char arg0) {
    f32 temp_f1_57;
    s32 temp_r31_68;

    temp_f1_57 = (f32) arg0;
    musicVolume = arg0;
    temp_r31_68 = (s16) *(decibelTable2D + (((s32) (musicFadeVolumeMultiplier * (temp_f1_57 * musicMasterVolumeMultiplier)) * 2) & 0x1FE)) / 10;
    MIXSetFader((AXVPB *) M2C_FIELD(&gStreamingMusic, void **, 0x88), temp_r31_68);
    MIXSetFader((AXVPB *) M2C_FIELD(&gStreamingMusic, void **, 0x8C), temp_r31_68);
}
