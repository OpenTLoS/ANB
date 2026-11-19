MKHeap *Video_CreateStreaming(const char *arg0, bool arg1, int arg2, void *arg3, int arg4) {
    s8 sp8[0x108];
    MKResource *temp_r29_600;
    s32 temp_r29_527;
    s8 *temp_r3_505;
    void *var_r3_544;
    s32 temp_r7;
    s32 temp_r8;
    s8 *temp_r5;

    Video_SwitchSoundState((sound_state) 1);
    sprintf((char *) sp8, "video/%s.thp", arg0);
    temp_r3_505 = (s8 *) strstr(sp8, (s8 *) "_50");
    if ((temp_r3_505 != NULL) && ((s32) File_Length((const char *) sp8) == 0)) {
        M2C_FIELD(temp_r3_505, s8 *, 1) = 0x36;
    }
    if (THPPlayerOpen(sp8, 0) == 0) {
        Video_SwitchSoundState((sound_state) 0);
        return NULL;
    }
    temp_r29_527 = THPPlayerCalcNeedMemory();
    if (arg3 != NULL) {
        currentVideo.unk4 = (s32) arg3;
        M2C_FIELD(&currentVideo, s8 *, 0x24) = 0;
    } else {
        if (MKHeap::Current() != NULL) {
            var_r3_544 = ((MKHeap *) (MKHeap::Main()))->TAlloc(temp_r29_527, NULL, 0, 0U);
        } else {
            var_r3_544 = malloc(temp_r29_527);
        }
        currentVideo.unk4 = (s32) var_r3_544;
        M2C_FIELD(&currentVideo, s8 *, 0x24) = 1;
    }
    THPPlayerSetBuffer((void *) currentVideo.unk4);
    THPPlayerGetVideoInfo(&currentVideo.unk8);
    THPPlayerGetAudioInfo(&currentVideo.unk14);
    currentVideo.unk28 = (MKHeap *) arg2;
    THPPlayerPrepare(0, 0, arg2);
    THPPlayerPlay();
    THPPlayerSetVolume(videoVolume, 0);
    M2C_FIELD(&currentVideo, s8 *, 0) = 1;
    M2C_FIELD(&currentVideo, s8 **, 0x30) = NULL;
    M2C_FIELD(&currentVideo, s8 *, 0x35) = 1;
    MKHeap::ActivateTempMemOverride();
    /* asm: r7 (4th int arg) is not set on this path; the draft's M2C_ERROR placeholder evaluates to 0 */
    M2C_FIELD(&currentVideo, s8 **, 0x30) = ((Texture *) arg0)->CreateMpegTarget(NULL, (void *) currentVideo.unk8, currentVideo.unkC, M2C_ERROR(/* Read from unset register $r7 */));
    temp_r29_600 = MKMaterial_Create(arg0);
    ((Texture *) M2C_FIELD(&currentVideo, s8 **, 0x30))->Destroy();
    MKHeap::DeactivateTempMemOverride();
    currentVideo.unk2C = (s32) temp_r29_600;
    MKMaterial_SetParameter((MKMaterial *) temp_r29_600, (MKMaterialParameter) 1, 1);
    MKMaterial_SetParameter((MKMaterial *) currentVideo.unk2C, (MKMaterialParameter) 2, 1);
    temp_r5 = (s8 *) M2C_FIELD(&currentVideo, s8 **, 0x30);
    M2C_FIELD(&currentVideo, s8 *, 0x36) = 0;
loop_12:
    temp_r8 = M2C_FIELD(&ActivePlayer, s32 *, 0xCC);
    temp_r7 = M2C_FIELD(&ActivePlayer, s32 *, 0xC8);
    if ((u32) M2C_FIELD(&ActivePlayer, u32 *, 0xF8) == 0U) {
        if (((temp_r8 ^ (temp_r8 + 0x3C)) | (temp_r7 ^ 0)) != 0) {
            goto loop_12;
        }
    }
    Video_GetYUVData((void **) (temp_r5 + 0x3C), (void **) (temp_r5 + 0x40), (void **) (temp_r5 + 0x44));
    return &currentVideo;
}
